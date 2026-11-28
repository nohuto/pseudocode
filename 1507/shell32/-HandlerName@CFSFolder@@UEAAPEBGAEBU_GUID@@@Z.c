/*
 * XREFs of ?HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z @ 0x1803F6F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CFSFolder::HandlerName(CFSFolder *this, const struct _GUID *a2)
{
  const unsigned __int16 *result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  result = 0LL;
  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertySetStorage.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertySetStorage.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertySetStorage.Data4;
  if ( !v3 )
    return L"PropertyHandler";
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
  if ( !v4 )
    return L"PropertyHandler";
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IStorage.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IStorage.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IStorage.Data4;
  if ( !v5 )
    return L"StorageHandler";
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IResolveShellLink.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IResolveShellLink.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IResolveShellLink.Data4;
  if ( !v6 )
    return L"LinkHandler";
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILibraryDescription.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILibraryDescription.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILibraryDescription.Data4;
  if ( !v7 )
    return L"LibraryDescriptionHandler";
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILocationDescription.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILocationDescription.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILocationDescription.Data4;
  if ( !v8 )
    return L"LocationDescriptionHandler";
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISharingHandler.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISharingHandler.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISharingHandler.Data4;
  if ( !v9 )
    return L"SharingHandler";
  return result;
}
