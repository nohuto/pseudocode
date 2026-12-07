/*
 * XREFs of ??0CDWMDisplay@@AEAA@_NPEAVCDWMDXGIAdapter@@AEBUDXGIOutputInfo@@@Z
 * Callers:
 *     ?EnumerateOutputs@CDWMDisplaySet@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?IsHDRDisplay@@YAHPEAUHMONITOR__@@@Z
 *     ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

CDWMDisplay *__fastcall CDWMDisplay::CDWMDisplay(
        CDWMDisplay *this,
        char a2,
        struct CDWMDXGIAdapter *a3,
        const struct DXGIOutputInfo *a4)
{
  __int64 v7; // rsi
  char *v9; // rdx
  int v10; // ecx
  int v11; // eax
  char v12; // al
  char *v13; // rax
  char v14; // al
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  HMONITOR v22; // rcx
  int v23; // eax
  CDWMDisplay *result; // rax
  __int64 v25; // rcx
  int v26; // [rsp+20h] [rbp-A9h] BYREF
  int v27; // [rsp+24h] [rbp-A5h] BYREF
  __int64 v28; // [rsp+28h] [rbp-A1h] BYREF
  int v29[4]; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v30[96]; // [rsp+40h] [rbp-89h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-29h]

  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v7 = 152LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v28 = 0LL;
  memset_0(v30, 0, 0x98uLL);
  *(_DWORD *)this = 1;
  v9 = (char *)this + 168;
  *((_BYTE *)this + 164) = (*((_DWORD *)a4 + 55) & 2) != 0;
  *((_QWORD *)this + 21) = *((_QWORD *)a3 + 42);
  v10 = *((_DWORD *)a4 + 55) & 0x100;
  *((_BYTE *)this + 184) = v10 != 0;
  v11 = *((_DWORD *)a3 + 74);
  *((_DWORD *)this + 54) = v11;
  if ( v11 != 5140 || (v12 = 1, *((_DWORD *)a3 + 75) != 140) )
  {
    v12 = 0;
  }
  *((_BYTE *)this + 185) = v12;
  v13 = (char *)a4 + 112;
  v26 = 0;
  if ( !v10 )
  {
    v13 = (char *)this + 168;
  }
  *((_QWORD *)this + 22) = *(_QWORD *)v13;
  *((_DWORD *)this + 47) = *((_DWORD *)a4 + 32);
  *((_DWORD *)this + 50) = *((_DWORD *)a3 + 86);
  *((_QWORD *)this + 26) = *((_QWORD *)a4 + 38);
  *((_QWORD *)this + 2) = *((_QWORD *)a4 + 13);
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 48) = *((_DWORD *)a4 + 31);
  *((_DWORD *)this + 49) = *((_DWORD *)a4 + 30);
  *((_BYTE *)this + 288) = (*((_DWORD *)a4 + 55) & 4) != 0;
  *((_BYTE *)this + 289) = (*((_DWORD *)a4 + 55) & 8) != 0;
  if ( !a2
    || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)a4 + 1) + 96LL))(*((_QWORD *)a4 + 1), &v26) < 0
    || (v14 = 1, (v26 & 0x10) == 0) )
  {
    v14 = 0;
  }
  *((_BYTE *)this + 291) = v14;
  v15 = *((_DWORD *)a4 + 55);
  *((_BYTE *)this + 293) = (v15 & 0x400) != 0;
  *((_BYTE *)this + 294) = (*((_DWORD *)a4 + 55) & 0x800) != 0;
  if ( (v15 & 0x400) != 0 )
  {
    v16 = *((_DWORD *)a4 + 44);
    v7 = 168LL;
    v17 = 160LL;
  }
  else
  {
    v16 = 1;
    v17 = 152LL;
  }
  *((_DWORD *)this + 66) = v16;
  *(_QWORD *)((char *)this + 268) = *(_QWORD *)((char *)a4 + v17);
  *(_QWORD *)((char *)this + 276) = *(_QWORD *)((char *)a4 + v7);
  *((_DWORD *)this + 71) = *((_DWORD *)a4 + 73);
  StringCbCopyNW((char *)this + 96, (__int64)v9, (char *)a4 + 224);
  v18 = *((_DWORD *)a4 + 45);
  if ( v18 == 2 || v18 == 4 )
  {
    *((_DWORD *)this + 55) = *((_DWORD *)a4 + 36);
    v19 = *((_DWORD *)a4 + 35);
  }
  else
  {
    *((_DWORD *)this + 55) = *((_DWORD *)a4 + 35);
    v19 = *((_DWORD *)a4 + 36);
  }
  *((_DWORD *)this + 56) = v19;
  if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a4)(
         *(_QWORD *)a4,
         &GUID_068346e8_aaec_4b84_add7_137f513f77a1,
         &v28) < 0
    || (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v28 + 216LL))(v28, v30) < 0 )
  {
    v31 = 8LL;
  }
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    v28 = 0LL;
  }
  v20 = *((_DWORD *)a4 + 75);
  if ( !v20 )
  {
    goto LABEL_31;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    *((_DWORD *)this + 59) = 24;
    *((_DWORD *)this + 63) = 12;
    goto LABEL_19;
  }
  if ( (unsigned int)(v21 - 1) > 1 )
  {
LABEL_31:
    *((_DWORD *)this + 59) = 87;
    *((_DWORD *)this + 63) = 0;
    goto LABEL_19;
  }
  *((_DWORD *)this + 59) = 10;
  *((_DWORD *)this + 63) = 1;
LABEL_19:
  v22 = (HMONITOR)*((_QWORD *)this + 2);
  *((_DWORD *)this + 57) = *((_DWORD *)a4 + 38);
  *((_DWORD *)this + 58) = *((_DWORD *)a4 + 39);
  *((_DWORD *)this + 62) = *((_DWORD *)a4 + 45);
  *((_DWORD *)this + 64) = *((_DWORD *)a4 + 72);
  *((_DWORD *)this + 60) = *((_DWORD *)a4 + 46);
  v23 = IsHDRDisplay(v22);
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 65) = 1065353216;
  *((_BYTE *)this + 292) = v23 != 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
  {
    v25 = *((_QWORD *)this + 2);
    v27 = 0;
    v29[0] = 96;
    if ( (unsigned int)GetDpiForMonitorInternal(v25, 0LL, (__int64)&v27, (__int64)v29) )
    {
      *((float *)this + 65) = (float)v27 / 96.0;
    }
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = *((_DWORD *)a4 + 35);
  result = this;
  *((_DWORD *)this + 9) = *((_DWORD *)a4 + 36);
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a4 + 204);
  *((_DWORD *)this + 10) = *((_DWORD *)a4 + 47);
  *((_DWORD *)this + 11) = *((_DWORD *)a4 + 48);
  *((_DWORD *)this + 12) = *((_DWORD *)a4 + 49);
  *((_DWORD *)this + 13) = *((_DWORD *)a4 + 50);
  return result;
}
