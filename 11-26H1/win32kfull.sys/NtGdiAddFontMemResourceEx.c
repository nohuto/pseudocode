/*
 * XREFs of NtGdiAddFontMemResourceEx
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 *     ?GrepRemoveFontMemResource@@YAHPEAX@Z
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     memset_0
 */

void *__fastcall NtGdiAddFontMemResourceEx(
        struct tagDOWNLOADFONTHEADER *a1,
        unsigned int a2,
        struct tagDESIGNVECTOR *a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v5; // r15
  struct tagDESIGNVECTOR *v6; // r14
  unsigned int v7; // ebx
  int v9; // edi
  void *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v14; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-D0h] BYREF
  int v16; // [rsp+40h] [rbp-C8h]
  unsigned int v17; // [rsp+48h] [rbp-C0h]
  struct tagDESIGNVECTOR *v18; // [rsp+50h] [rbp-B8h]
  void *v19; // [rsp+58h] [rbp-B0h]
  struct tagDOWNLOADFONTHEADER *v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  _BYTE v22[4]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v23; // [rsp+74h] [rbp-94h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v14 = a2;
  v20 = a1;
  v17 = a2;
  v18 = a3;
  v15 = a4;
  v21 = a5;
  v9 = 1;
  v10 = 0LL;
  memset_0(v22, 0, 0x48uLL);
  if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v12, v11) < 0 || !v7 || !a1 || !a5 )
  {
    return 0LL;
  }
  if ( (_DWORD)v5 )
  {
    if ( (unsigned int)v5 > 0x48 )
    {
      v9 = 0;
      v16 = 0;
    }
    else
    {
      GreProbeAndReadFromUntrustedVa((__int64)v22, v5, (__int64)v6, v5, 1LL);
      v6 = (struct tagDESIGNVECTOR *)v22;
      v18 = (struct tagDESIGNVECTOR *)v22;
      if ( v5 != 4LL * v23 + 8 )
      {
        v9 = 0;
        v16 = 0;
      }
      v7 = v14;
    }
  }
  else
  {
    v6 = 0LL;
    v18 = 0LL;
  }
  if ( v9 )
  {
    v14 = 0;
    v10 = (void *)GrepAddFontMemResource(a1, v7, v6, v5, &v14);
    v19 = v10;
    if ( v10 )
    {
      v15 = v14;
      GreProbeAndWriteToUntrustedVa(a5, 4LL, (__int64)&v15, 4LL, 1LL);
    }
  }
  return v10;
}
