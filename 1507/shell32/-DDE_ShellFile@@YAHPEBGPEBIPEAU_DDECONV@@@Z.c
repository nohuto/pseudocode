/*
 * XREFs of ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049C3A0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecCommandFile @ 0x180309414 (ShellExecCommandFile.c)
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x18049D504 (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DDE_ShellFile(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  __int64 result; // rax
  void *v4; // rbx
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  pv = 0LL;
  result = (__int64)GetPIDLFromDDEArgs(a1, a2, 0LL, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v4 = (void *)result;
  if ( result )
  {
    ShellExecCommandFile((const ITEMIDLIST *)result);
    CoTaskMemFree(v4);
    CoTaskMemFree(pv);
    return 1LL;
  }
  return result;
}
