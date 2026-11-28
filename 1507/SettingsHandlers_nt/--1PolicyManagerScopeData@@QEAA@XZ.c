/*
 * XREFs of ??1PolicyManagerScopeData@@QEAA@XZ @ 0x1801F5BB8
 * Callers:
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x1801F5C14 (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PolicyManagerScopeData::~PolicyManagerScopeData(OLECHAR **this)
{
  OLECHAR *v2; // rcx
  OLECHAR *v3; // rcx
  OLECHAR *v4; // rcx
  OLECHAR *v5; // rcx

  v2 = *this;
  if ( v2 )
    SysFreeString(v2);
  v3 = this[1];
  if ( v3 )
    SysFreeString(v3);
  v4 = this[2];
  if ( v4 )
    SysFreeString(v4);
  v5 = this[7];
  if ( v5 )
  {
    CoTaskMemFree(v5);
    this[7] = 0LL;
    *((_DWORD *)this + 16) = 0;
  }
}
