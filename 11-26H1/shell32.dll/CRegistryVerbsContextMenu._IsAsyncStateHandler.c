/*
 * XREFs of ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     ?GetGuid@CRegistryVerbArray@@QEAAJHPEBGPEAU_GUID@@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsAsyncStateHandler(CRegistryVerbsContextMenu *this, int a2)
{
  HDSA *v2; // rsi
  struct _DSA *v4; // rcx
  unsigned int v6; // ebx
  struct _GUID v8; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HDSA *)((char *)this + 144);
  v4 = (struct _DSA *)*((_QWORD *)this + 18);
  v8 = 0LL;
  if ( *((_QWORD *)DSA_GetItemPtr(v4, a2) + 1) )
  {
    if ( (int)CRegistryVerbArray::GetGuid(v2, a2, L"CommandStateHandler", &v8) >= 0 )
    {
      return !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a2, L"CommandStateSync");
    }
    v6 = 0;
    if ( (int)CRegistryVerbArray::GetGuid(v2, a2, L"ExplorerCommandHandler", &v8) >= 0 )
    {
      return !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a2, L"CommandStateSync");
    }
  }
  else
  {
    return 1;
  }
  return v6;
}
