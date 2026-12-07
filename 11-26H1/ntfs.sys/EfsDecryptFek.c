/*
 * XREFs of EfsDecryptFek
 * Callers:
 *     EfspPostCreateImpersonateAndGetData
 * Callees:
 *     EfsDecryptFekClient
 *     EfsGetEfsStreamInfo
 *     EfspClipSpDecryptFek
 *     EfspClipSpFree
 *     EfsWaitForServiceReady
 *     Feature_508266809__private_IsEnabledDeviceUsageNoInline
 *     FreeKRpcMemory
 */

__int64 __fastcall EfsDecryptFek(
        void **a1,
        _DWORD *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        void **a10)
{
  void **v10; // rsi
  int EfsStreamInfo; // ebx
  int v16; // eax
  unsigned int *v17; // rdx
  __int64 v18; // rax
  void *v19; // rcx
  int v21; // [rsp+50h] [rbp-20h] BYREF
  __int128 v22; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+48h] BYREF

  v10 = a10;
  v21 = 0;
  v23 = 0;
  v22 = 0LL;
  if ( a4 == 3 )
  {
    EfsStreamInfo = EfsGetEfsStreamInfo(a2, a3, 8, (int *)&v22, 16);
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfspClipSpDecryptFek(DWORD2(v22), v22, a5, a6, a7, (__int64)&v23, (__int64)a1, &v21, v10);
LABEL_6:
      EfsStreamInfo = v16;
    }
  }
  else
  {
    EfsStreamInfo = EfsWaitForServiceReady();
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfsDecryptFekClient(a3, (__int64)a2, a8, a9, (__int64)&v23, (__int64)a1, (__int64)&v21, (__int64)v10);
      goto LABEL_6;
    }
  }
  if ( (unsigned int)Feature_508266809__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( EfsStreamInfo >= 0 )
    {
      v17 = (unsigned int *)*a1;
      if ( *a1 )
      {
        if ( v23 - 56 > 0x408 || *v17 > (unsigned __int64)v23 - 56 )
        {
          v18 = v23;
          if ( v23 )
          {
            do
            {
              *(_BYTE *)v17 = 0;
              v17 = (unsigned int *)((char *)v17 + 1);
              --v18;
            }
            while ( v18 );
          }
          v19 = *a1;
          if ( a4 == 3 )
          {
            EfspClipSpFree((__int64)v19);
          }
          else
          {
            FreeKRpcMemory(v19);
          }
          *a1 = 0LL;
          if ( *v10 )
          {
            FreeKRpcMemory(*v10);
            *v10 = 0LL;
          }
          return (unsigned int)-1073741306;
        }
      }
    }
  }
  return (unsigned int)EfsStreamInfo;
}
