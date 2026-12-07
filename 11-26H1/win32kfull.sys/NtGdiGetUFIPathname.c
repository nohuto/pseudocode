/*
 * XREFs of NtGdiGetUFIPathname
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetUFIPathname@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAKPEAGK1KPEAH1PEAX31@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 *     Feature_3070204217__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall NtGdiGetUFIPathname(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        void *a8,
        __int64 a9,
        __int64 a10)
{
  unsigned __int16 *v11; // rsi
  __int64 v12; // rcx
  __int64 SessionState; // rax
  __int64 v14; // rdx
  unsigned int UFIPathname; // r14d
  bool v16; // cf
  unsigned int *v17; // rcx
  __int64 v18; // r12
  unsigned int v20; // [rsp+60h] [rbp-318h] BYREF
  int v21; // [rsp+64h] [rbp-314h] BYREF
  int v22; // [rsp+68h] [rbp-310h] BYREF
  unsigned int v23; // [rsp+6Ch] [rbp-30Ch] BYREF
  unsigned int v24; // [rsp+70h] [rbp-308h] BYREF
  int v25; // [rsp+74h] [rbp-304h] BYREF
  unsigned __int16 *v26; // [rsp+78h] [rbp-300h]
  __int64 v27; // [rsp+80h] [rbp-2F8h]
  __int64 v28; // [rsp+88h] [rbp-2F0h]
  __int64 v29; // [rsp+90h] [rbp-2E8h] BYREF
  __int64 v30; // [rsp+98h] [rbp-2E0h] BYREF
  void *v31; // [rsp+A0h] [rbp-2D8h]
  __int64 v32; // [rsp+A8h] [rbp-2D0h]
  __int64 v33; // [rsp+B0h] [rbp-2C8h]
  __int64 v34; // [rsp+B8h] [rbp-2C0h]
  __int64 v35; // [rsp+C0h] [rbp-2B8h]
  __int64 v36; // [rsp+C8h] [rbp-2B0h]
  __int64 v37; // [rsp+D0h] [rbp-2A8h]
  __int64 v38; // [rsp+E0h] [rbp-298h]
  __int64 v39; // [rsp+E8h] [rbp-290h]
  __int64 v40; // [rsp+F0h] [rbp-288h]
  __int64 v41; // [rsp+F8h] [rbp-280h]
  __int64 v42; // [rsp+108h] [rbp-270h]
  __int64 v43; // [rsp+110h] [rbp-268h]
  _BYTE v44[528]; // [rsp+120h] [rbp-258h] BYREF

  v33 = a4;
  v32 = a3;
  v38 = a1;
  v42 = a2;
  v43 = a3;
  v30 = a4;
  v34 = a6;
  v35 = a7;
  v31 = a8;
  v36 = a9;
  v28 = a9;
  v39 = a9;
  v41 = a9;
  v37 = a10;
  v27 = a10;
  v40 = a10;
  v29 = 0LL;
  v11 = 0LL;
  v26 = 0LL;
  v20 = 0;
  v24 = 0;
  v21 = 0;
  v23 = 0;
  v25 = 0;
  v22 = 0;
  Feature_3070204217__private_IsEnabledDeviceUsageNoInline();
  GreProbeAndReadFromUntrustedVa((__int64)&v29, 8LL, v38, 8LL, 1LL);
  SessionState = W32GetSessionState(v12);
  SEMOBJ<17>::SEMOBJ<17>(&v30, *(_QWORD *)(SessionState + 96) + 4864LL);
  UFIPathname = GreGetUFIPathname(
                  (struct _UNIVERSAL_FONT_ID *)&v29,
                  &v20,
                  0LL,
                  0,
                  &v24,
                  a5,
                  &v21,
                  &v23,
                  v31,
                  (int *)((unsigned __int64)&v25 & -(__int64)(a9 != 0)),
                  (unsigned int *)((unsigned __int64)&v22 & -(__int64)(a10 != 0)));
  if ( UFIPathname )
  {
    if ( v20 > 0x104 )
    {
      if ( v20 <= 0x1388000 )
      {
        v11 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * v20);
        v26 = v11;
      }
      v14 = (unsigned int)-(v11 != 0LL);
      UFIPathname &= v14;
    }
    else
    {
      v11 = (unsigned __int16 *)v44;
      v26 = (unsigned __int16 *)v44;
    }
  }
  if ( UFIPathname && !v21 && v11 )
  {
    v16 = v27 != 0;
    v27 = -v27;
    v17 = (unsigned int *)((unsigned __int64)&v22 & -(__int64)v16);
    v16 = v28 != 0;
    v28 = -v28;
    UFIPathname = GreGetUFIPathname(
                    (struct _UNIVERSAL_FONT_ID *)&v29,
                    0LL,
                    v11,
                    v20,
                    &v24,
                    a5,
                    0LL,
                    0LL,
                    0LL,
                    (int *)((unsigned __int64)&v25 & -(__int64)v16),
                    v17);
  }
  SEMOBJ<17>::vUnlock(&v30, v14);
  if ( UFIPathname )
  {
    if ( v20 > 0x30C )
    {
      UFIPathname = 0;
    }
    if ( UFIPathname )
    {
      if ( a2 )
      {
        GreProbeAndWriteToUntrustedVa(a2, 4LL, (__int64)&v20, 4LL, 1LL);
      }
      v18 = v32;
      if ( v32 )
      {
        if ( (unsigned int)Feature_3070204217__private_IsEnabledDeviceUsageNoInline() && v21 )
        {
          memset_0(v11, 0, 2LL * v20);
        }
        GreProbeAndWriteToUntrustedVa(v18, 2LL * v20, (__int64)v11, 2LL * v20, 1LL);
      }
      if ( v33 )
      {
        GreProbeAndWriteToUntrustedVa(v33, 4LL, (__int64)&v24, 4LL, 1LL);
      }
      if ( v21 )
      {
        if ( v34 )
        {
          GreProbeAndWriteToUntrustedVa(v34, 4LL, (__int64)&v21, 4LL, 1LL);
        }
        if ( v35 )
        {
          GreProbeAndWriteToUntrustedVa(v35, 4LL, (__int64)&v23, 4LL, 1LL);
        }
      }
      if ( v36 )
      {
        GreProbeAndWriteToUntrustedVa(v36, 4LL, (__int64)&v25, 4LL, 1LL);
      }
      if ( v37 )
      {
        GreProbeAndWriteToUntrustedVa(v37, 4LL, (__int64)&v22, 4LL, 1LL);
      }
    }
  }
  if ( v11 && v11 != (unsigned __int16 *)v44 )
  {
    FreeTmpBuffer((__int64)v11);
  }
  return UFIPathname;
}
