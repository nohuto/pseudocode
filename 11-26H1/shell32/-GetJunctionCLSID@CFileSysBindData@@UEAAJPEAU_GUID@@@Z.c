/*
 * XREFs of ?GetJunctionCLSID@CFileSysBindData@@UEAAJPEAU_GUID@@@Z @ 0x1801B6D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysBindData::GetJunctionCLSID(CFileSysBindData *this, struct _GUID *a2)
{
  __int64 v2; // rax
  GUID v3; // xmm0
  __int64 result; // rax

  v2 = 0x42589D70FC0A77E6LL - *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 3) == 0x42589D70FC0A77E6LL )
    v2 = 0x1EE30F1DAB6D8397LL - *((_QWORD *)this + 4);
  if ( v2 )
  {
    v3 = *(GUID *)((char *)this + 24);
    result = 0LL;
  }
  else
  {
    v3 = GUID_NULL;
    result = 2147500037LL;
  }
  *a2 = v3;
  return result;
}
