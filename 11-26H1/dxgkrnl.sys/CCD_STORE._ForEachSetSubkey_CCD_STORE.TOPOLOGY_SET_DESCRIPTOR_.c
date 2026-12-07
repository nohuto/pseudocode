/*
 * XREFs of ??$_ForEachSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGP6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z2@Z
 * Callers:
 *     ?_ProcessConnectedSetDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVCONNECTED_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     _CcdRetrieveSubkeyInfoFromRegistry
 */

__int64 __fastcall CCD_STORE::_ForEachSetSubkey<CCD_STORE::TOPOLOGY_SET_DESCRIPTOR>(
        __int64 a1,
        __int64 a2,
        CCD_RECENT_TOPOLOGY_RETRIEVER *a3)
{
  NTSTATUS v4; // eax
  __int64 TopologySetIdDescriptorCallback; // rbx
  ULONG i; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  void *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-69h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  int v21; // [rsp+80h] [rbp-29h] BYREF
  __int128 v22; // [rsp+88h] [rbp-21h]
  __int64 v23; // [rsp+98h] [rbp-11h]
  __int16 v24; // [rsp+A0h] [rbp-9h]
  __int128 v25; // [rsp+A8h] [rbp-1h]
  __int64 v26; // [rsp+B8h] [rbp+Fh]
  HANDLE v27; // [rsp+C0h] [rbp+17h]
  HANDLE KeyHandle; // [rsp+110h] [rbp+67h] BYREF
  HANDLE Disposition; // [rsp+118h] [rbp+6Fh] BYREF
  void *v30; // [rsp+128h] [rbp+7Fh] BYREF

  HIDWORD(Disposition) = HIDWORD(a2);
  KeyHandle = 0LL;
  LODWORD(Disposition) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwCreateKey(&KeyHandle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, (PULONG)&Disposition);
  LODWORD(TopologySetIdDescriptorCallback) = v4;
  if ( v4 < 0 )
  {
    WdLogSingleEntry4(
      2LL,
      v4,
      (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
      (__int64)CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback,
      (__int64)a3);
    WdLogGlobalForLineNumber = 2248;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      Disposition = 0LL;
      v30 = 0LL;
      v7 = CcdRetrieveSubkeyInfoFromRegistry(KeyHandle, i, &v30);
      TopologySetIdDescriptorCallback = v7;
      if ( v7 == -2147483622 )
      {
        v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
        LODWORD(TopologySetIdDescriptorCallback) = 0;
        v15[3] = i;
        v15[5] = CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback;
        v15[4] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
        v15[6] = a3;
        WdLogGlobalForLineNumber = 2274;
        goto LABEL_13;
      }
      if ( v7 < 0 )
      {
        break;
      }
      v11 = v30;
      DestinationString.Length = *((_WORD *)v30 + 6);
      DestinationString.MaximumLength = *((_WORD *)v30 + 6);
      *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
      DestinationString.Buffer = (wchar_t *)((char *)v30 + 16);
      if ( DestinationString.Length != *((_DWORD *)v30 + 3) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2298;
      }
      ObjectAttributes.RootDirectory = KeyHandle;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      TopologySetIdDescriptorCallback = ZwOpenKey(&Disposition, KEY_ALL_ACCESS, &ObjectAttributes);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
      if ( (int)TopologySetIdDescriptorCallback < 0 )
      {
        WdLogSingleEntry5(
          3LL,
          TopologySetIdDescriptorCallback,
          i,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
          (__int64)CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback,
          (__int64)a3);
        WdLogGlobalForLineNumber = 2315;
        goto LABEL_13;
      }
      v21 = 0;
      v26 = 0LL;
      v23 = 0LL;
      v24 = 0;
      v27 = Disposition;
      v22 = 0LL;
      v25 = 0LL;
      if ( !Disposition )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1844;
      }
      TopologySetIdDescriptorCallback = (int)CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback(
                                               (struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *)&v21,
                                               a3);
      ZwClose(Disposition);
      if ( (int)TopologySetIdDescriptorCallback < 0 )
      {
        v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v13, v12, v14);
        v17[4] = i;
        v17[6] = CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback;
        v17[3] = TopologySetIdDescriptorCallback;
        v17[5] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
        v17[7] = a3;
        WdLogGlobalForLineNumber = 2334;
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v21);
        goto LABEL_13;
      }
      CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v21);
    }
    v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
    v18[4] = i;
    v18[6] = CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback;
    v18[3] = TopologySetIdDescriptorCallback;
    v18[5] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
    v18[7] = a3;
    WdLogGlobalForLineNumber = 2286;
LABEL_13:
    ZwClose(KeyHandle);
  }
  return (unsigned int)TopologySetIdDescriptorCallback;
}
