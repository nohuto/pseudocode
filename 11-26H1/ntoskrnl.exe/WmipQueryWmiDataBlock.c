/*
 * XREFs of WmipQueryWmiDataBlock
 * Callers:
 *     IoWMISystemControl
 * Callees:
 *     __security_check_cookie
 *     IoGetDeviceInstanceName
 *     IoWMICompleteRequest
 *     memmove
 *     memset_0
 *     RtlFreeAnsiString
 *     RtlpQueryRegistryValues
 *     WmipFindRegEntryByDevice
 *     WmipGetSMBiosEventlog
 *     WmipGetSMBiosTableData
 *     WmipGetSysIds
 *     WmipUnreferenceRegEntry
 */

__int64 __fastcall WmipQueryWmiDataBlock(
        void *a1,
        IRP *a2,
        int a3,
        __int64 a4,
        int a5,
        ULONG *a6,
        unsigned int a7,
        unsigned __int64 a8)
{
  _DWORD *v8; // rdi
  ULONG *v9; // r12
  ULONG v11; // r14d
  _DWORD *v12; // rbx
  unsigned int v13; // eax
  _BYTE *v14; // rcx
  int SysIds; // esi
  int SMBiosEventlog; // eax
  int v18; // eax
  int v19; // r14d
  int *v20; // rax
  __int64 v21; // r8
  SIZE_T v22; // r9
  void *v23; // r13
  ULONG_PTR v24; // rcx
  unsigned int v25; // ecx
  wchar_t *v26; // rdx
  __int64 v27; // rbx
  int *RegEntryByDevice; // rax
  __int64 v29; // r8
  SIZE_T v30; // r9
  ULONG_PTR v31; // rcx
  size_t Length; // rsi
  ULONG v33; // r14d
  int v34; // r13d
  wchar_t *Buffer; // rdx
  unsigned __int64 v36; // rdi
  ULONG v37; // [rsp+20h] [rbp-E0h]
  ULONG v38; // [rsp+30h] [rbp-D0h] BYREF
  int DeviceInstanceName; // [rsp+34h] [rbp-CCh] BYREF
  IRP *v40; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-C0h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  IRP *v43; // [rsp+58h] [rbp-A8h]
  int v44[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+68h] [rbp-98h]
  const wchar_t *v46; // [rsp+70h] [rbp-90h]
  int *p_DeviceInstanceName; // [rsp+78h] [rbp-88h]
  int v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  int v50; // [rsp+A0h] [rbp-60h]
  const wchar_t *v51; // [rsp+A8h] [rbp-58h]
  unsigned int *v52; // [rsp+B0h] [rbp-50h]
  int v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+D0h] [rbp-30h]
  int v55; // [rsp+D8h] [rbp-28h]
  const wchar_t *v56; // [rsp+E0h] [rbp-20h]
  IRP **v57; // [rsp+E8h] [rbp-18h]
  int v58; // [rsp+F0h] [rbp-10h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  int v60; // [rsp+110h] [rbp+10h]

  v8 = (_DWORD *)a8;
  v9 = a6;
  v43 = a2;
  v11 = 0;
  switch ( a3 )
  {
    case 0:
      UnicodeString = 0LL;
      RegEntryByDevice = WmipFindRegEntryByDevice(a1);
      Src = RegEntryByDevice;
      v23 = RegEntryByDevice;
      if ( !RegEntryByDevice )
      {
        goto LABEL_15;
      }
      v31 = *((_QWORD *)RegEntryByDevice + 3);
      if ( v31 )
      {
        DeviceInstanceName = IoGetDeviceInstanceName(v31, &UnicodeString, v29, v30);
        SysIds = DeviceInstanceName;
        if ( DeviceInstanceName >= 0 )
        {
          v11 = UnicodeString.Length + (((a5 - 1) * ((UnicodeString.Length + 9) & 0xFFFFFFF8)) | 2);
          v38 = v11;
          if ( v11 <= a7 )
          {
            LODWORD(v40) = UnicodeString.Length + 2;
            memset_0((void *)a8, 0, v11);
            if ( a5 )
            {
              Length = UnicodeString.Length;
              v33 = (unsigned int)v40;
              v34 = a5;
              do
              {
                Buffer = UnicodeString.Buffer;
                *v9 = v33;
                v36 = ((unsigned __int64)v8 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
                ++v9;
                *(_WORD *)v36 = Length;
                memmove((void *)(v36 | 2), Buffer, Length);
                v8 = (_DWORD *)(Length + v36 + 2);
                --v34;
              }
              while ( v34 );
              SysIds = DeviceInstanceName;
              v11 = v38;
              v23 = Src;
            }
            goto LABEL_42;
          }
          goto LABEL_41;
        }
LABEL_43:
        SysIds = -1073741163;
        goto LABEL_45;
      }
LABEL_44:
      SysIds = -1073741823;
      goto LABEL_45;
    case 1:
      UnicodeString = 0LL;
      v20 = WmipFindRegEntryByDevice(a1);
      v23 = v20;
      if ( !v20 )
      {
        goto LABEL_15;
      }
      v24 = *((_QWORD *)v20 + 3);
      if ( v24 )
      {
        SysIds = IoGetDeviceInstanceName(v24, &UnicodeString, v21, v22);
        if ( SysIds >= 0 )
        {
          v25 = UnicodeString.Length;
          v11 = UnicodeString.Length + 10;
          if ( v11 <= a7 )
          {
            v26 = UnicodeString.Buffer;
            *(_DWORD *)a8 = 1;
            v27 = v25;
            *a6 = v11;
            *(_WORD *)(a8 + 4) = v25 + 4;
            memmove((void *)(a8 + 6), v26, v25);
            *(_DWORD *)(v27 + a8 + 6) = 3145823;
LABEL_42:
            RtlFreeAnsiString(&UnicodeString);
LABEL_45:
            WmipUnreferenceRegEntry((__int64)v23);
            return IoWMICompleteRequest((__int64)a1, (__int64)a2, v43, SysIds, v11);
          }
LABEL_41:
          SysIds = -1073741789;
          goto LABEL_42;
        }
        goto LABEL_43;
      }
      goto LABEL_44;
    case 2:
      DeviceInstanceName = 0;
      v48 = 0x4000000;
      v45 = 292;
      v46 = L"BootArchitecture";
      v50 = 292;
      p_DeviceInstanceName = &DeviceInstanceName;
      v53 = 0x4000000;
      v51 = L"PreferredProfile";
      v52 = &v38;
      v56 = L"Capabilities";
      v55 = 292;
      v58 = 0x4000000;
      v57 = &v40;
      v38 = 0;
      LODWORD(v40) = 0;
      *(_QWORD *)v44 = 0LL;
      v49 = 0LL;
      v54 = 0LL;
      v59 = 0LL;
      v60 = 0;
      if ( (int)RtlpQueryRegistryValues(
                  0,
                  (const WCHAR *)L"\\Registry\\Machine\\Hardware\\Description\\System",
                  (__int64)v44,
                  0LL,
                  v37,
                  1) < 0 )
      {
        goto LABEL_15;
      }
      v11 = 12;
      if ( a7 >= 0xC )
      {
        SysIds = 0;
        *(_DWORD *)a8 = DeviceInstanceName;
        *(_DWORD *)(a8 + 4) = v38;
        *(_DWORD *)(a8 + 8) = (_DWORD)v40;
        *a6 = 12;
        return IoWMICompleteRequest((__int64)a1, (__int64)a2, v43, SysIds, v11);
      }
      goto LABEL_27;
  }
  if ( a3 != 3 )
  {
    if ( a3 != 4 && a3 != 5 )
    {
      if ( a3 == 6 )
      {
        v38 = a7;
        SMBiosEventlog = WmipGetSMBiosEventlog(a8 & -(__int64)(a7 != 0), &v38);
        v11 = v38;
        SysIds = SMBiosEventlog;
        if ( SMBiosEventlog < 0 )
        {
          return IoWMICompleteRequest((__int64)a1, (__int64)a2, v43, SysIds, v11);
        }
        goto LABEL_9;
      }
LABEL_15:
      SysIds = -1073741163;
      return IoWMICompleteRequest((__int64)a1, (__int64)a2, v43, SysIds, v11);
    }
    Src = 0LL;
    DeviceInstanceName = 0;
    v40 = 0LL;
    v38 = 0;
    SysIds = WmipGetSysIds(&Src, &DeviceInstanceName, &v40, &v38);
    if ( SysIds < 0 )
    {
      return IoWMICompleteRequest((__int64)a1, (__int64)a2, v43, SysIds, v11);
    }
    if ( a3 == 5 )
    {
      v18 = v38;
      a2 = v40;
      v19 = 8 * v38;
    }
    else
    {
      v18 = DeviceInstanceName;
      a2 = (IRP *)Src;
      v19 = 16 * DeviceInstanceName;
    }
    v11 = v19 | 4;
    if ( a7 >= v11 )
    {
      *a6 = v11;
      *(_DWORD *)a8 = v18;
      memmove((void *)(a8 + 4), a2, v11 - 4LL);
      SysIds = 0;
      return IoWMICompleteRequest((__int64)a1, (__int64)a2, v43, SysIds, v11);
    }
LABEL_27:
    SysIds = -1073741789;
    return IoWMICompleteRequest((__int64)a1, (__int64)a2, v43, SysIds, v11);
  }
  if ( a7 < 8 )
  {
    v12 = 0LL;
    v14 = 0LL;
    v8 = 0LL;
    v13 = 0;
  }
  else
  {
    v12 = (_DWORD *)(a8 + 4);
    v13 = a7 - 8;
    v14 = (_BYTE *)(a8 + 8);
  }
  DeviceInstanceName = v13;
  SysIds = WmipGetSMBiosTableData(v14, &DeviceInstanceName, v8);
  v11 = DeviceInstanceName + 8;
  if ( SysIds >= 0 )
  {
    *v12 = DeviceInstanceName;
LABEL_9:
    *a6 = v11;
  }
  return IoWMICompleteRequest((__int64)a1, (__int64)a2, v43, SysIds, v11);
}
