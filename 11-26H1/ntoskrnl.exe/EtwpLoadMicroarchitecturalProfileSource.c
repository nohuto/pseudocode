/*
 * XREFs of EtwpLoadMicroarchitecturalProfileSource
 * Callers:
 *     EtwpLoadMicroarchitecturalProfileGroup
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiGetCpuVendor
 *     memset_0
 *     RtlpQueryRegistryValues
 *     wcsncpy_s
 *     wcsnlen
 */

__int64 __fastcall EtwpLoadMicroarchitecturalProfileSource(const WCHAR *a1, struct _KAFFINITY_EX *a2, wchar_t *Src)
{
  int v6; // r14d
  __int64 result; // rax
  char *Pool2; // rdi
  int CpuVendor; // eax
  ULONG v10; // [rsp+20h] [rbp-E0h]
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h] BYREF
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  int v17; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  int *v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+70h] [rbp-90h] BYREF
  int *v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+80h] [rbp-80h] BYREF
  int *v26; // [rsp+88h] [rbp-78h]
  int v27; // [rsp+90h] [rbp-70h] BYREF
  int *v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+A0h] [rbp-60h] BYREF
  int *v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+B0h] [rbp-50h] BYREF
  int *v32; // [rsp+B8h] [rbp-48h]
  int v33; // [rsp+C0h] [rbp-40h] BYREF
  int *v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+D0h] [rbp-30h] BYREF
  int *v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+E0h] [rbp-20h] BYREF
  int *v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+F0h] [rbp-10h] BYREF
  int *v40; // [rsp+F8h] [rbp-8h]
  int v41[2]; // [rsp+110h] [rbp+10h] BYREF
  const WCHAR *v42; // [rsp+120h] [rbp+20h]
  int *v43; // [rsp+128h] [rbp+28h]
  int v44; // [rsp+130h] [rbp+30h]
  void *v45; // [rsp+148h] [rbp+48h]
  const WCHAR *v46; // [rsp+158h] [rbp+58h]
  int *v47; // [rsp+160h] [rbp+60h]
  int v48; // [rsp+168h] [rbp+68h]
  void *v49; // [rsp+180h] [rbp+80h]
  const WCHAR *v50; // [rsp+190h] [rbp+90h]
  int *v51; // [rsp+198h] [rbp+98h]
  int v52; // [rsp+1A0h] [rbp+A0h]
  void *v53; // [rsp+1B8h] [rbp+B8h]
  const wchar_t *v54; // [rsp+1C8h] [rbp+C8h]
  int *v55; // [rsp+1D0h] [rbp+D0h]
  int v56; // [rsp+1D8h] [rbp+D8h]
  void *v57; // [rsp+1F0h] [rbp+F0h]
  const WCHAR *v58; // [rsp+200h] [rbp+100h]
  int *v59; // [rsp+208h] [rbp+108h]
  int v60; // [rsp+210h] [rbp+110h]
  void *v61; // [rsp+228h] [rbp+128h]
  const WCHAR *v62; // [rsp+238h] [rbp+138h]
  int *v63; // [rsp+240h] [rbp+140h]
  int v64; // [rsp+248h] [rbp+148h]
  void *v65; // [rsp+260h] [rbp+160h]
  const WCHAR *v66; // [rsp+270h] [rbp+170h]
  int *v67; // [rsp+278h] [rbp+178h]
  int v68; // [rsp+280h] [rbp+180h]
  void *v69; // [rsp+298h] [rbp+198h]
  const WCHAR *v70; // [rsp+2A8h] [rbp+1A8h]
  int *v71; // [rsp+2B0h] [rbp+1B0h]
  int v72; // [rsp+2B8h] [rbp+1B8h]
  void *v73; // [rsp+2D0h] [rbp+1D0h]
  const wchar_t *v74; // [rsp+2E0h] [rbp+1E0h]
  int *v75; // [rsp+2E8h] [rbp+1E8h]
  int v76; // [rsp+2F0h] [rbp+1F0h]
  void *v77; // [rsp+308h] [rbp+208h]
  const wchar_t *v78; // [rsp+318h] [rbp+218h]
  int *v79; // [rsp+320h] [rbp+220h]
  int v80; // [rsp+328h] [rbp+228h]

  v20 = 0;
  v16 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v11 = 0;
  v17 = 0;
  v19 = 0;
  v12 = 0;
  v18 = 0;
  if ( !Src )
  {
    return 3221225473LL;
  }
  v19 = 0x10000;
  v11 = -1;
  v12 = -1;
  v20 = 0;
  v6 = wcsnlen(Src, 0xFEuLL);
  v16 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0;
  memset_0(v41, 0, 0x268uLL);
  v44 = 4;
  *(_QWORD *)v41 = &EtwpQueryRegistryCallback;
  v43 = &v21;
  v42 = L"Event";
  v22 = &v11;
  v47 = &v23;
  v46 = L"Unit";
  v24 = &v12;
  v51 = &v25;
  v50 = L"Interval";
  v26 = &v19;
  v55 = &v27;
  v54 = L"AllowsHalt";
  v28 = &v20;
  v59 = &v29;
  v58 = L"CMask";
  v30 = &v13;
  v63 = &v31;
  v62 = L"EdgeDetect";
  v32 = &v15;
  v67 = &v33;
  v66 = L"AnyThread";
  v21 = 4;
  v45 = &EtwpQueryRegistryCallback;
  v48 = 4;
  v23 = 4;
  v49 = &EtwpQueryRegistryCallback;
  v52 = 4;
  v25 = 4;
  v53 = &EtwpQueryRegistryCallback;
  v56 = 4;
  v27 = 4;
  v57 = &EtwpQueryRegistryCallback;
  v60 = 4;
  v29 = 4;
  v61 = &EtwpQueryRegistryCallback;
  v64 = 4;
  v31 = 4;
  v65 = &EtwpQueryRegistryCallback;
  v68 = 4;
  v33 = 4;
  v34 = &v16;
  v69 = &EtwpQueryRegistryCallback;
  v71 = &v35;
  v72 = 4;
  v70 = L"CMaskInvert";
  v36 = &v14;
  v75 = &v37;
  v74 = L"HostGuest";
  v38 = &v17;
  v79 = &v39;
  v78 = L"PmuType";
  v35 = 4;
  v73 = &EtwpQueryRegistryCallback;
  v76 = 4;
  v37 = 4;
  v77 = &EtwpQueryRegistryCallback;
  v80 = 4;
  v39 = 4;
  v40 = &v18;
  result = RtlpQueryRegistryValues(0x40000000, a1, (__int64)v41, 0LL, v10, 1);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( v11 == -1 || v12 == -1 )
  {
    return 3221225473LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(2 * v6 + 282), 'PwtE');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  wcsncpy_s((wchar_t *)Pool2 + 140, (unsigned int)(v6 + 1), Src, (unsigned int)(v6 + 1));
  *((_QWORD *)Pool2 + 2) = 2097153LL;
  memset_0(Pool2 + 24, 0, 0x100uLL);
  RtlpCopyAffinityEx((struct _KAFFINITY_EX *)(Pool2 + 16), *((_WORD *)Pool2 + 9), a2);
  CpuVendor = KiGetCpuVendor();
  if ( CpuVendor == 2 )
  {
    *Pool2 = v11;
    Pool2[1] = v12;
    Pool2[2] = v13;
    Pool2[3] = v14;
    Pool2[4] = v16;
    Pool2[5] = v15;
  }
  else if ( CpuVendor == 1 )
  {
    *(_WORD *)Pool2 = v11;
    Pool2[2] = v12;
    Pool2[3] = v13;
    Pool2[4] = v14;
    Pool2[5] = v15;
    Pool2[6] = v17;
    Pool2[7] = v18;
  }
  *((_DWORD *)Pool2 + 2) = v19;
  guard_dispatch_icall_no_overrides(20LL, (unsigned int)(2 * v6 + 282), Pool2);
  ExFreePoolWithTag(Pool2, 'PwtE');
  return 0LL;
}
