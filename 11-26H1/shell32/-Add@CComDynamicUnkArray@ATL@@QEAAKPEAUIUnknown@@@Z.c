/*
 * XREFs of ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x1804E6B58
 * Callers:
 *     ?Advise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1804E6F50 (-Advise@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_GUID@@BVC.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall ATL::CComDynamicUnkArray::Add(ATL::CComDynamicUnkArray *this, struct IUnknown *a2)
{
  int v2; // r8d
  ATL::CComDynamicUnkArray *v4; // rbx
  __int64 result; // rax
  _QWORD *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  ATL::CComDynamicUnkArray *v9; // rax
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rax

  v2 = *((_DWORD *)this + 2);
  v4 = this;
  if ( !v2 )
  {
    *(_QWORD *)this = a2;
    result = 1LL;
    *((_DWORD *)this + 2) = 1;
    return result;
  }
  if ( v2 == 1 )
  {
    v6 = malloc(0x20uLL);
    if ( !v6 )
      return 0LL;
    v6[1] = 0LL;
    v2 = 4;
    v6[2] = 0LL;
    v6[3] = 0LL;
    *v6 = *(_QWORD *)v4;
    *(_QWORD *)v4 = v6;
    v7 = 4;
    *((_DWORD *)v4 + 2) = 4;
  }
  else
  {
    v7 = *((_DWORD *)this + 2);
    if ( v2 < 2 )
      goto LABEL_8;
  }
  this = *(ATL::CComDynamicUnkArray **)v4;
LABEL_8:
  v8 = v7;
  while ( 1 )
  {
    v9 = v4;
    if ( v2 >= 2 )
      v9 = *(ATL::CComDynamicUnkArray **)v4;
    if ( this >= (ATL::CComDynamicUnkArray *)((char *)v9 + 8 * v8) )
      break;
    if ( !*(_QWORD *)this )
    {
      *(_QWORD *)this = a2;
      if ( *((int *)v4 + 2) >= 2 )
        v4 = *(ATL::CComDynamicUnkArray **)v4;
      return (unsigned int)((this - v4) >> 3) + 1;
    }
    this = (ATL::CComDynamicUnkArray *)((char *)this + 8);
  }
  v10 = 2 * *((_DWORD *)v4 + 2);
  v11 = _o_realloc(*(_QWORD *)v4, 8LL * v10);
  if ( !v11 )
    return 0LL;
  v12 = *((int *)v4 + 2);
  *(_QWORD *)v4 = v11;
  memset_0((void *)(8 * v12 + v11), 0, 8 * v12);
  *(_QWORD *)(*(_QWORD *)v4 + 8LL * *((int *)v4 + 2)) = a2;
  result = (unsigned int)(*((_DWORD *)v4 + 2) + 1);
  *((_DWORD *)v4 + 2) = v10;
  return result;
}
