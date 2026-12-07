/*
 * XREFs of _CcdReadRegistryValues
 * Callers:
 *     ?_ReadPath@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAAJPEAXIQEAGPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

__int64 __fastcall CcdReadRegistryValues(WCHAR *a1, const WCHAR *a2, const void *a3, unsigned int a4, __int64 a5)
{
  unsigned __int64 v5; // r13
  SIZE_T v9; // rax
  __int64 v10; // r14
  _RTL_QUERY_REGISTRY_TABLE *v11; // rax
  __int64 v12; // r8
  _RTL_QUERY_REGISTRY_TABLE *v13; // rbx
  __int64 v14; // r12
  unsigned int v15; // ecx
  unsigned int v16; // r13d
  __int64 v17; // rax
  NTSTATUS RegistryValues; // eax
  unsigned __int32 v19; // esi
  __int64 result; // rax
  NTSTATUS v21; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  PCWSTR Path; // [rsp+C8h] [rbp+50h] BYREF

  v5 = a4;
  Path = 0LL;
  if ( a2 && *a2 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a2);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = a1;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v21 = ZwOpenKey((PHANDLE)&Path, KEY_READ, &ObjectAttributes);
    v19 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry5(2LL, v21, (__int64)a1, (__int64)a2, (__int64)a3, a5);
      WdLogGlobalForLineNumber = 518;
      return v19;
    }
  }
  else
  {
    Path = a1;
  }
  v9 = 56 * v5;
  v10 = v5;
  if ( !is_mul_ok(v5, 0x38uLL) )
  {
    v9 = -1LL;
  }
  v11 = (_RTL_QUERY_REGISTRY_TABLE *)operator new[](v9, 0x63644356u, POOL_FLAG_NON_PAGED);
  v12 = 56 * v5;
  v13 = v11;
  if ( v11 )
  {
    memmove(v11, a3, v12);
    v14 = a5;
    v15 = 0;
    v16 = v5 - 1;
    if ( v16 )
    {
      do
      {
        v17 = v15++;
        v17 *= 56LL;
        *(PVOID *)((char *)&v13->EntryContext + v17) = *(char **)((char *)&v13->EntryContext + v17) + v14;
        *(ULONG *)((char *)&v13->DefaultType + v17) = 0x4000000;
        *(PVOID *)((char *)&v13->DefaultData + v17) = 0LL;
        *(ULONG *)((char *)&v13->DefaultLength + v17) = 0;
        **(_DWORD **)((char *)&v13->EntryContext + v17) = 0;
      }
      while ( v15 < v16 );
    }
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, v13, 0LL, 0LL);
    v19 = RegistryValues;
    if ( RegistryValues < 0 )
    {
      WdLogSingleEntry5(3LL, RegistryValues, (__int64)Path, (__int64)a3, v10, v14);
      WdLogGlobalForLineNumber = 577;
    }
    if ( Path != a1 )
    {
      ZwClose((HANDLE)Path);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
    return v19;
  }
  WdLogSingleEntry2(6LL, v5, v12);
  result = 3221225495LL;
  WdLogGlobalForLineNumber = 537;
  return result;
}
