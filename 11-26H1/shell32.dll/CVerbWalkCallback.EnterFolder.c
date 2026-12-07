/*
 * XREFs of ?EnterFolder@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVerbWalkCallback::EnterFolder(
        CVerbWalkCallback *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  int v3; // edx
  _DWORD *v4; // rcx
  __int64 result; // rax

  v3 = *((_DWORD *)this + 3);
  v4 = (_DWORD *)((char *)this + 16);
  if ( (v3 & 0x8000) != 0 && *v4 )
  {
    return 2147500037LL;
  }
  if ( (v3 & 8) == 0 || (v3 & 0x8000) == 0 )
  {
    return 0LL;
  }
  result = 1LL;
  *v4 = 1;
  return result;
}
