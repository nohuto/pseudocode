/*
 * XREFs of ?GetJunctionCLSID@FileSystemBindData@wil@@UEAAJPEAU_GUID@@@Z @ 0x1801759F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::FileSystemBindData::GetJunctionCLSID(wil::FileSystemBindData *this, struct _GUID *a2)
{
  __int64 v2; // rax
  GUID v3; // xmm0
  __int64 result; // rax

  v2 = 0x42589D70FC0A77E6LL - *((_QWORD *)this + 77);
  if ( *((_QWORD *)this + 77) == 0x42589D70FC0A77E6LL )
    v2 = 0x1EE30F1DAB6D8397LL - *((_QWORD *)this + 78);
  if ( v2 )
  {
    v3 = *(GUID *)((char *)this + 616);
    result = 0LL;
  }
  else
  {
    v3 = GUID_NULL;
    result = 2147943568LL;
  }
  *a2 = v3;
  return result;
}
