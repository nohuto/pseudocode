/*
 * XREFs of ??$_ForSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 * Callers:
 *     ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 * Callees:
 *     ??0TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?_CcdCreateKeyFromSetIdStr@CCD_SET_STRING_ID@@SAJPEAU_UNICODE_STRING@@AEBU_STRING@@@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     __security_check_cookie
 *     _CcdWriteStrValueToRegistry
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCD_STORE::_ForSetSubkey<CCD_STORE::TOPOLOGY_SET_DESCRIPTOR>(
        __int64 a1,
        STRING *a2,
        int (__fastcall *a3)(_BYTE *, __int64),
        __int64 a4,
        char a5)
{
  NTSTATUS v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  ULONG *v11; // rcx
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rax
  int v18; // eax
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  struct _UNICODE_STRING v24; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v25[80]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+100h] [rbp+0h] BYREF
  int v27; // [rsp+108h] [rbp+8h]

  KeyHandle = 0LL;
  Disposition = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  LODWORD(v9) = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v8,
      (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
      (__int64)a2,
      (__int64)a3,
      a4);
    WdLogGlobalForLineNumber = 2379;
  }
  else
  {
    Handle = 0LL;
    v24 = 0LL;
    v10 = CCD_SET_STRING_ID::_CcdCreateKeyFromSetIdStr(&v24, a2);
    LODWORD(v9) = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry5(
        2LL,
        v10,
        (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
        (__int64)a2,
        (__int64)a3,
        a4);
      WdLogGlobalForLineNumber = 2401;
    }
    else
    {
      Disposition = 2;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      v11 = (ULONG *)((unsigned __int64)&Disposition & -(__int64)(a5 != 0));
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = &v24;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( v11 )
      {
        v12 = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, v11);
      }
      else
      {
        v12 = ZwOpenKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes);
      }
      LODWORD(v9) = v12;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24.Buffer);
      v24 = 0LL;
      if ( (int)v9 < 0 )
      {
        WdLogSingleEntry5(
          3LL,
          (int)v9,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
          (__int64)a2,
          (__int64)a3,
          a4);
        WdLogGlobalForLineNumber = 2421;
      }
      else if ( Disposition == 1
             && (v27 = *(_DWORD *)L"d",
                 DestinationString.Buffer = (wchar_t *)&v26,
                 v26 = *(_QWORD *)L"SetId",
                 *(_QWORD *)&DestinationString.Length = 786442LL,
                 v18 = CcdWriteStrValueToRegistry(Handle, &DestinationString, a2),
                 v9 = v18,
                 v18 < 0) )
      {
        ZwClose(Handle);
        WdLogSingleEntry5(
          2LL,
          v9,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
          (__int64)a2,
          (__int64)a3,
          a4);
        WdLogGlobalForLineNumber = 2446;
      }
      else
      {
        CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::TOPOLOGY_SET_DESCRIPTOR(
          (CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *)v25,
          (__int64)Handle,
          a2);
        v9 = a3(v25, a4);
        ZwClose(Handle);
        v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
        v16[3] = v9;
        v16[4] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
        v16[5] = a2;
        v16[6] = a3;
        v16[7] = a4;
        if ( (int)v9 >= 0 )
        {
          WdLogGlobalForLineNumber = 2476;
        }
        else
        {
          WdLogGlobalForLineNumber = 2466;
        }
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v25);
      }
    }
    ZwClose(KeyHandle);
  }
  return (unsigned int)v9;
}
