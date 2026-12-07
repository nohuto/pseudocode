/*
 * XREFs of ??$_ForSetSubkey@VCONNECTED_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 * Callers:
 *     ?ForConnectedSet@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ??0CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 *     ??1CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?_CcdCreateKeyFromSetIdStr@CCD_SET_STRING_ID@@SAJPEAU_UNICODE_STRING@@AEBU_STRING@@@Z
 *     __security_check_cookie
 *     _CcdWriteStrValueToRegistry
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCD_STORE::_ForSetSubkey<CCD_STORE::CONNECTED_SET_DESCRIPTOR>(
        __int64 a1,
        STRING *a2,
        int (__fastcall *a3)(_BYTE *, __int64),
        __int64 a4)
{
  NTSTATUS v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rax
  int v15; // eax
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  struct _UNICODE_STRING v21; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v22[112]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+120h] [rbp+20h] BYREF
  int v24; // [rsp+128h] [rbp+28h]

  KeyHandle = 0LL;
  Disposition = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  LODWORD(v8) = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v7,
      (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
      (__int64)a2,
      (__int64)a3,
      a4);
    WdLogGlobalForLineNumber = 2379;
  }
  else
  {
    Handle = 0LL;
    v21 = 0LL;
    v9 = CCD_SET_STRING_ID::_CcdCreateKeyFromSetIdStr(&v21, a2);
    LODWORD(v8) = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry5(
        2LL,
        v9,
        (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
        (__int64)a2,
        (__int64)a3,
        a4);
      WdLogGlobalForLineNumber = 2401;
    }
    else
    {
      ObjectAttributes.RootDirectory = KeyHandle;
      Disposition = 2;
      ObjectAttributes.ObjectName = &v21;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v8 = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21.Buffer);
      v21 = 0LL;
      if ( (int)v8 < 0 )
      {
        WdLogSingleEntry5(
          3LL,
          v8,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
          (__int64)a2,
          (__int64)a3,
          a4);
        WdLogGlobalForLineNumber = 2421;
      }
      else if ( Disposition == 1
             && (v24 = *(_DWORD *)L"d",
                 DestinationString.Buffer = (wchar_t *)&v23,
                 v23 = *(_QWORD *)L"SetId",
                 *(_QWORD *)&DestinationString.Length = 786442LL,
                 v15 = CcdWriteStrValueToRegistry(Handle, &DestinationString, a2),
                 v8 = v15,
                 v15 < 0) )
      {
        ZwClose(Handle);
        WdLogSingleEntry5(
          2LL,
          v8,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
          (__int64)a2,
          (__int64)a3,
          a4);
        WdLogGlobalForLineNumber = 2446;
      }
      else
      {
        CCD_STORE::CONNECTED_SET_DESCRIPTOR::CONNECTED_SET_DESCRIPTOR(
          (CCD_STORE::CONNECTED_SET_DESCRIPTOR *)v22,
          (__int64)Handle,
          a2);
        v8 = a3(v22, a4);
        ZwClose(Handle);
        v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, v10, v12);
        v13[3] = v8;
        v13[4] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\";
        v13[5] = a2;
        v13[6] = a3;
        v13[7] = a4;
        if ( (int)v8 >= 0 )
        {
          WdLogGlobalForLineNumber = 2476;
        }
        else
        {
          WdLogGlobalForLineNumber = 2466;
        }
        CCD_STORE::CONNECTED_SET_DESCRIPTOR::~CONNECTED_SET_DESCRIPTOR((CCD_STORE::CONNECTED_SET_DESCRIPTOR *)v22);
      }
    }
    ZwClose(KeyHandle);
  }
  return (unsigned int)v8;
}
