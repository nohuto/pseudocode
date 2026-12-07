/*
 * XREFs of ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 * Callers:
 *     RIMCreateDev
 *     RIMFreeDev
 *     rimHandleAnyPnpRemovePendingDevices
 * Callees:
 *     ?GetHidVidPidStrings@RimTelemetry@@SAXQEAURIMDEV@@PEAU_UNICODE_STRING@@1@Z
 *     ?LocationToString@RimTelemetry@@CAPEBGW4tagHPD_LOCATION@@@Z
 *     ?LogNonPointerDeviceStateChange@RimTelemetry@@CAXHGGPEBG0H0AEBU_GUID@@_KEEEQEAXJJJ22HH@Z
 *     ?LogPointerDeviceCreated@RimTelemetry@@CAXGGPEBG0H0AEBU_GUID@@_KEEEQEAXJJJ22HH0KHQEAU_UNICODE_STRING@@400AEBUtagRECT@@5@Z
 *     ?PointerDeviceTypeToString@RimTelemetry@@CAPEBGW4tagHPD_TYPE@@@Z
 *     __security_check_cookie
 *     RimDeviceTypeToRimInputTypeString
 */

void __fastcall RimTelemetry::ReportRimDevice(unsigned int a1, int a2, struct RIMDEV *const a3)
{
  int v4; // esi
  __int16 v5; // bx
  unsigned __int16 v6; // r15
  __int64 v7; // r13
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // r12d
  unsigned __int16 *v11; // rax
  const struct _GUID *v12; // r8
  const unsigned __int16 *v13; // rdx
  char v14; // r9
  const WCHAR *v15; // rcx
  const WCHAR *v16; // r13
  char v17; // r10
  char v18; // r11
  bool v19; // cf
  int v20; // r14d
  int v21; // eax
  __int64 v22; // rbx
  const unsigned __int16 *v23; // rax
  char v24; // [rsp+E8h] [rbp-80h]
  char v25; // [rsp+E9h] [rbp-7Fh]
  char v26; // [rsp+EAh] [rbp-7Eh]
  __int16 v27; // [rsp+ECh] [rbp-7Ch]
  int v28; // [rsp+F0h] [rbp-78h]
  int v29; // [rsp+F4h] [rbp-74h]
  int v30; // [rsp+F8h] [rbp-70h]
  int v31; // [rsp+FCh] [rbp-6Ch]
  void *v34; // [rsp+108h] [rbp-60h]
  unsigned __int16 *v35; // [rsp+110h] [rbp-58h]
  unsigned __int16 *v36; // [rsp+118h] [rbp-50h]
  struct _UNICODE_STRING v37; // [rsp+120h] [rbp-48h] BYREF
  struct _UNICODE_STRING v38; // [rsp+130h] [rbp-38h] BYREF
  unsigned __int64 v39; // [rsp+140h] [rbp-28h]
  unsigned __int64 v40; // [rsp+148h] [rbp-20h]
  unsigned __int16 *v41; // [rsp+150h] [rbp-18h]
  char v42; // [rsp+158h] [rbp-10h] BYREF
  char v43; // [rsp+168h] [rbp+0h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v27 = 0;
  v7 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  v36 = (unsigned __int16 *)RimDeviceTypeToRimInputTypeString((__int64)a3, *((_DWORD *)a3 + 12));
  v35 = (unsigned __int16 *)*((_QWORD *)a3 + 25);
  if ( v8 == 2 )
  {
    v9 = *((_QWORD *)a3 + 59);
    v5 = *(_WORD *)(v9 + 18);
    v6 = *(_WORD *)(v9 + 16);
    v27 = v5;
  }
  v10 = -__CFSHR__(*((_DWORD *)a3 + 42), 14);
  v11 = (unsigned __int16 *)RimTelemetry::LocationToString(*((_DWORD *)a3 + 538));
  v12 = (const struct _GUID *)*((_QWORD *)a3 + 22);
  v13 = v11;
  v14 = *((_BYTE *)a3 + 188);
  v15 = (const WCHAR *)(v7 - *((_QWORD *)a3 + 8));
  v16 = (const WCHAR *)(v7 - *((_QWORD *)a3 + 9));
  v17 = *((_BYTE *)a3 + 189);
  v18 = *((_BYTE *)a3 + 190);
  v41 = v11;
  v34 = (void *)*((_QWORD *)a3 + 29);
  v31 = *((_DWORD *)a3 + 68);
  v30 = *((_DWORD *)a3 + 64);
  v29 = *((_DWORD *)a3 + 34);
  LODWORD(v11) = *((_DWORD *)a3 + 42);
  v19 = __CFSHR__((_DWORD)v11, 8);
  v40 = (unsigned __int64)v12;
  v20 = -__CFSHR__((_DWORD)v11, 8);
  v26 = v14;
  v25 = v17;
  v24 = v18;
  v39 = (unsigned __int64)v15;
  if ( ((unsigned __int16)v11 & 0x100) != 0 || (v21 = 1, !v19) )
  {
    v21 = 0;
  }
  v28 = v21;
  if ( a2 )
  {
    if ( a1 )
    {
      v22 = *(_QWORD *)(*((_QWORD *)a3 + 4) + 552LL);
      v38.Buffer = (PWCH)&v42;
      v37.Buffer = (PWCH)&v43;
      *(_QWORD *)&v38.Length = 0x100000LL;
      *(_QWORD *)&v37.Length = 0x100000LL;
      RimTelemetry::GetHidVidPidStrings(a3, &v38, &v37);
      v23 = RimTelemetry::PointerDeviceTypeToString(*(_DWORD *)(v22 + 24));
      LOBYTE(v4) = *(_DWORD *)(v22 + 24) == 6;
      RimTelemetry::LogPointerDeviceCreated(
        v27,
        v6,
        v36,
        v35,
        v10,
        v41,
        (const struct _GUID *)((char *)a3 + 2136),
        v40,
        v26,
        v25,
        v24,
        v34,
        v31,
        v30,
        v29,
        v39,
        (unsigned __int64)v16,
        v20,
        v28,
        v23,
        *(_DWORD *)(v22 + 784),
        v4,
        (struct _UNICODE_STRING *const)(v22 + 384),
        (struct _UNICODE_STRING *const)(v22 + 912),
        v38.Buffer,
        v37.Buffer,
        (const struct tagRECT *)(v22 + 140),
        (const struct tagRECT *)(v22 + 124));
    }
  }
  else if ( v6 < 0xFF00u )
  {
    RimTelemetry::LogNonPointerDeviceStateChange(
      a1,
      v5,
      v6,
      v36,
      v35,
      v10,
      v13,
      (const struct _GUID *)((char *)a3 + 2136),
      v12,
      v14,
      v17,
      v18,
      (const WCHAR *)v34,
      v31,
      v30,
      v29,
      v15,
      v16,
      v20,
      v21);
  }
}
