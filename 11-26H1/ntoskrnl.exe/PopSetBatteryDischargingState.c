/*
 * XREFs of PopSetBatteryDischargingState
 * Callers:
 *     PopBatteryCheckCompositeCapacity
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     ZwUpdateWnfStateData
 */

void __fastcall PopSetBatteryDischargingState(_DWORD *a1, unsigned __int8 a2)
{
  NTSTATUS updated; // edi
  const CHAR *v4; // rdx
  bool v5; // zf
  const CHAR *v6; // rdx
  const CHAR *v7; // r8
  const CHAR *v8; // rdx
  const CHAR *v9; // r8
  const CHAR *v10; // rdx
  const CHAR *v11; // r8
  const CHAR *v12; // rdx
  const CHAR *v13; // r8
  const CHAR *v14; // rdx
  const CHAR *v15; // r8
  const CHAR *v16; // rdx
  const CHAR *v17; // r8
  const CHAR *v18; // rdx
  const CHAR *v19; // r8
  unsigned __int8 v20; // r9
  const CHAR *v21; // rdx
  const CHAR *v22; // r8
  unsigned __int8 v23; // r9
  const CHAR *v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // r9
  unsigned __int64 v27; // rax
  char *v28; // rdx
  const CHAR *v29; // rdx
  const CHAR *v30; // rdx
  const CHAR *v31; // r8
  const CHAR *v32; // rdx
  const CHAR *v33; // r8
  const CHAR *v34; // rdx
  const CHAR *v35; // r8
  const CHAR *v36; // rdx
  const CHAR *v37; // r8
  const CHAR *v38; // rdx
  const CHAR *v39; // r8
  const CHAR *v40; // rdx
  const CHAR *v41; // r8
  const CHAR *v42; // rdx
  const CHAR *v43; // r8
  unsigned __int8 v44; // r9
  const CHAR *v45; // rdx
  unsigned int v46; // eax
  unsigned __int64 v47; // rax
  ULONG ExplicitScope; // [rsp+20h] [rbp-E0h]
  NTSTATUS v49; // [rsp+40h] [rbp-C0h] BYREF
  int v50; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v51; // [rsp+48h] [rbp-B8h] BYREF
  int v52; // [rsp+4Ch] [rbp-B4h] BYREF
  int v53; // [rsp+50h] [rbp-B0h] BYREF
  int v54; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v55; // [rsp+58h] [rbp-A8h] BYREF
  int v56; // [rsp+5Ch] [rbp-A4h] BYREF
  NTSTATUS v57; // [rsp+60h] [rbp-A0h] BYREF
  int Buffer[3]; // [rsp+64h] [rbp-9Ch] BYREF
  struct _EVENT_DATA_DESCRIPTOR v59; // [rsp+70h] [rbp-90h] BYREF
  NTSTATUS *v60; // [rsp+90h] [rbp-70h]
  __int64 v61; // [rsp+98h] [rbp-68h]
  int *v62; // [rsp+A0h] [rbp-60h]
  __int64 v63; // [rsp+A8h] [rbp-58h]
  _BYTE v64[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v65[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v66[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v67[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v68[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v69[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v70[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v71[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v72[16]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v73[2]; // [rsp+140h] [rbp+40h] BYREF
  int *v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  int *v76; // [rsp+160h] [rbp+60h]
  __int64 v77; // [rsp+168h] [rbp+68h]
  int *v78; // [rsp+170h] [rbp+70h]
  __int64 v79; // [rsp+178h] [rbp+78h]
  int *v80; // [rsp+180h] [rbp+80h]
  __int64 v81; // [rsp+188h] [rbp+88h]
  int *v82; // [rsp+190h] [rbp+90h]
  __int64 v83; // [rsp+198h] [rbp+98h]
  int *v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]
  NTSTATUS *v86; // [rsp+1B0h] [rbp+B0h]
  __int64 v87; // [rsp+1B8h] [rbp+B8h]

  if ( byte_140F11608 != a2 )
  {
    byte_140F11608 = a2;
    Buffer[0] = a2;
    updated = ZwUpdateWnfStateData(&WNF_PO_BATTERY_DISCHARGING, Buffer, 4u, 0LL, 0LL, 0, 0);
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
      {
        v4 = "AC Power";
        v49 = (unsigned __int8)byte_140F11608;
        v61 = 4LL;
        v60 = &v49;
        v50 = dword_140F11434;
        v62 = &v50;
        v5 = (*a1 & 1) == 0;
        v63 = 4LL;
        if ( v5 )
        {
          v4 = "DC Power";
        }
        tlgCreate1Sz_char((__int64)v64, v4);
        v6 = "Battery Discharging";
        if ( (*a1 & 2) == 0 )
        {
          v6 = "-";
        }
        tlgCreate1Sz_char((__int64)v65, v6);
        v8 = "Battery Charging";
        if ( (*a1 & 4) == 0 )
        {
          v8 = v7;
        }
        tlgCreate1Sz_char((__int64)v66, v8);
        v10 = "Battery Critical";
        if ( (*a1 & 8) == 0 )
        {
          v10 = v9;
        }
        tlgCreate1Sz_char((__int64)v67, v10);
        v12 = "Battery charge limiting mode";
        if ( (*a1 & 0x10) == 0 )
        {
          v12 = v11;
        }
        tlgCreate1Sz_char((__int64)v68, v12);
        v14 = "Battery charging state power supply present";
        if ( (*a1 & 0x20) == 0 )
        {
          v14 = v13;
        }
        tlgCreate1Sz_char((__int64)v69, v14);
        v16 = "Battery charging state adequate";
        if ( (*a1 & 0x40) == 0 )
        {
          v16 = v15;
        }
        tlgCreate1Sz_char((__int64)v70, v16);
        v18 = "Battery trip point supported";
        if ( (*a1 & 0x80u) == 0 )
        {
          v18 = v17;
        }
        tlgCreate1Sz_char((__int64)v71, v18);
        v21 = "Platform BCL Enabled";
        if ( (v20 & (unsigned __int8)word_140F116C0) == 0 )
        {
          v21 = v19;
        }
        tlgCreate1Sz_char((__int64)v72, v21);
        v24 = "Platform BCL V2 Enabled";
        if ( (v23 & HIBYTE(word_140F116C0)) == 0 )
        {
          v24 = v22;
        }
        tlgCreate1Sz_char((__int64)v73, v24);
        if ( dword_140F114A0 )
        {
          v25 = (((unsigned int)dword_140F114A0 >> 1) + 100 * a1[1]) / dword_140F114A0;
        }
        else
        {
          v25 = 0;
        }
        v26 = (unsigned int)a1[1];
        v51 = v25;
        v74 = (int *)&v51;
        v75 = 4LL;
        if ( dword_140F114A0 )
        {
          v27 = 100000 * v26 / (unsigned __int64)(unsigned int)dword_140F114A0;
        }
        else
        {
          LODWORD(v27) = 0;
        }
        v52 = v27;
        v28 = byte_14004F3EB;
        v54 = dword_140F114A0;
        v76 = &v52;
        v78 = &v53;
        v80 = &v54;
        v55 = a1[2];
        v82 = (int *)&v55;
        v56 = a1[3];
        v84 = &v56;
        v86 = &v57;
        ExplicitScope = 21;
        v57 = updated;
        v87 = 4LL;
LABEL_59:
        v53 = v26;
        v77 = 4LL;
        v79 = 4LL;
        v81 = 4LL;
        v83 = 4LL;
        v85 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)v28,
          0LL,
          0LL,
          ExplicitScope,
          &v59);
      }
    }
    else if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v29 = "AC Power";
      v57 = (unsigned __int8)byte_140F11608;
      v61 = 4LL;
      v60 = &v57;
      v56 = dword_140F11434;
      v62 = &v56;
      v5 = (*a1 & 1) == 0;
      v63 = 4LL;
      if ( v5 )
      {
        v29 = "DC Power";
      }
      tlgCreate1Sz_char((__int64)v64, v29);
      v30 = "Battery Discharging";
      if ( (*a1 & 2) == 0 )
      {
        v30 = "-";
      }
      tlgCreate1Sz_char((__int64)v65, v30);
      v32 = "Battery Charging";
      if ( (*a1 & 4) == 0 )
      {
        v32 = v31;
      }
      tlgCreate1Sz_char((__int64)v66, v32);
      v34 = "Battery Critical";
      if ( (*a1 & 8) == 0 )
      {
        v34 = v33;
      }
      tlgCreate1Sz_char((__int64)v67, v34);
      v36 = "Battery charge limiting mode";
      if ( (*a1 & 0x10) == 0 )
      {
        v36 = v35;
      }
      tlgCreate1Sz_char((__int64)v68, v36);
      v38 = "Battery charging state power supply present";
      if ( (*a1 & 0x20) == 0 )
      {
        v38 = v37;
      }
      tlgCreate1Sz_char((__int64)v69, v38);
      v40 = "Battery charging state adequate";
      if ( (*a1 & 0x40) == 0 )
      {
        v40 = v39;
      }
      tlgCreate1Sz_char((__int64)v70, v40);
      v42 = "Battery trip point supported";
      if ( (*a1 & 0x80u) == 0 )
      {
        v42 = v41;
      }
      tlgCreate1Sz_char((__int64)v71, v42);
      v45 = "Platform BCL Enabled";
      if ( (v44 & (unsigned __int8)word_140F116C0) == 0 )
      {
        v45 = v43;
      }
      tlgCreate1Sz_char((__int64)v72, v45);
      if ( dword_140F114A0 )
      {
        v46 = (((unsigned int)dword_140F114A0 >> 1) + 100 * a1[1]) / dword_140F114A0;
      }
      else
      {
        v46 = 0;
      }
      v26 = (unsigned int)a1[1];
      v55 = v46;
      v73[0] = &v55;
      v73[1] = 4LL;
      if ( dword_140F114A0 )
      {
        v47 = 100000 * v26 / (unsigned __int64)(unsigned int)dword_140F114A0;
      }
      else
      {
        LODWORD(v47) = 0;
      }
      v54 = v47;
      v28 = byte_14004F889;
      v75 = 4LL;
      v74 = &v54;
      v76 = &v53;
      v78 = &v52;
      v51 = a1[2];
      v80 = (int *)&v51;
      v50 = a1[3];
      v82 = &v50;
      v84 = &v49;
      ExplicitScope = 20;
      v52 = dword_140F114A0;
      v49 = updated;
      goto LABEL_59;
    }
  }
}
