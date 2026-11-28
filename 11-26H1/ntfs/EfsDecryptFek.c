/*
 * XREFs of EfsDecryptFek @ 0x1401F0758
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1401F04A4 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     Feature_508266809__private_IsEnabledDeviceUsageNoInline @ 0x140056FAC (Feature_508266809__private_IsEnabledDeviceUsageNoInline.c)
 *     EfspClipSpFree @ 0x14011C4CC (EfspClipSpFree.c)
 *     FreeKRpcMemory @ 0x1401F1188 (FreeKRpcMemory.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfspClipSpDecryptFek @ 0x140252BEC (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x14025E73C (EfsDecryptFekClient.c)
 *     EfsWaitForServiceReady @ 0x14028451C (EfsWaitForServiceReady.c)
 */

__int64 __fastcall EfsDecryptFek(
        __int64 *a1,
        void *a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  _QWORD *v10; // rsi
  int v13; // r15d
  int EfsStreamInfo; // ebx
  int v16; // eax
  unsigned int *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v21; // [rsp+50h] [rbp-20h] BYREF
  __int128 v22; // [rsp+58h] [rbp-18h]
  unsigned int v23; // [rsp+B8h] [rbp+48h] BYREF

  v10 = a10;
  v21 = 0;
  v23 = 0;
  v13 = (int)a2;
  v22 = 0LL;
  if ( a4 == 3 )
  {
    EfsStreamInfo = EfsGetEfsStreamInfo(a2, 16);
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfspClipSpDecryptFek(DWORD2(v22), v22, a5, a6, a7, (__int64)&v23, (__int64)a1, (__int64)&v21, (__int64)v10);
LABEL_6:
      EfsStreamInfo = v16;
    }
  }
  else
  {
    EfsStreamInfo = EfsWaitForServiceReady();
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfsDecryptFekClient(a3, v13, a8, a9, (__int64)&v23, (__int64)a1, (__int64)&v21, (__int64)v10);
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
            EfspClipSpFree(v19);
          else
            FreeKRpcMemory(v19);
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
