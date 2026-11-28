/*
 * XREFs of ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x1804AC778
 * Callers:
 *     ?GetOwner@CPublishedUsersFilesDescription@@UEAAJPEAPEAG0000@Z @ 0x1804AC970 (-GetOwner@CPublishedUsersFilesDescription@@UEAAJPEAPEAG0000@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801F4274 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x1804AFB54 (-_EnsureMachineName@CPublishBase@@IEAAJXZ.c)
 */

__int64 __fastcall CPublishBaseWithOwner::GetOwner(
        CPublishBaseWithOwner *this,
        unsigned __int16 **a2,
        LPVOID *a3,
        LPVOID *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  void *v9; // r14
  int String; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  void *v15; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 **v16; // [rsp+28h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v18; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v19; // [rsp+40h] [rbp-28h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-20h] BYREF

  v16 = a2;
  v18 = 0LL;
  v9 = 0LL;
  v19 = 0LL;
  String = 0;
  v20 = 0LL;
  pv = 0LL;
  v15 = 0LL;
  if ( a2 )
  {
    String = INamedPropertyStore_GetString(*((__int64 **)this + 3), (__int64)L"un", (PWSTR *)&v18);
    if ( String < 0 )
      goto LABEL_15;
  }
  if ( a3 )
  {
    String = INamedPropertyStore_GetString(*((__int64 **)this + 3), (__int64)L"a", (PWSTR *)&v19);
    if ( String < 0 )
      goto LABEL_15;
  }
  if ( a4 )
  {
    String = INamedPropertyStore_GetString(*((__int64 **)this + 3), (__int64)L"s", (PWSTR *)&v20);
    if ( String < 0 )
      goto LABEL_15;
  }
  if ( a5 )
  {
    String = INamedPropertyStore_GetString(*((__int64 **)this + 3), (__int64)L"cs", (PWSTR *)&pv);
    if ( String < 0 )
      goto LABEL_15;
    if ( !*(_WORD *)pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
  }
  if ( !a6 )
    goto LABEL_14;
  String = CPublishBase::_EnsureMachineName(this);
  if ( String >= 0 )
  {
    v13 = _AllocString<CTCoAllocPolicy>(v12, v11, *((const WCHAR **)this + 4), &v15);
    v9 = v15;
    String = v13;
LABEL_14:
    if ( String >= 0 )
      goto LABEL_16;
  }
LABEL_15:
  CoTaskMemFree(v18);
  v18 = 0LL;
  CoTaskMemFree(v19);
  v19 = 0LL;
  CoTaskMemFree(v20);
  v20 = 0LL;
  CoTaskMemFree(pv);
  pv = 0LL;
  CoTaskMemFree(v9);
  v9 = 0LL;
LABEL_16:
  if ( v16 )
    *v16 = (unsigned __int16 *)v18;
  if ( a3 )
    *a3 = v19;
  if ( a4 )
    *a4 = v20;
  if ( a5 )
    *a5 = (unsigned __int16 *)pv;
  if ( a6 )
    *a6 = (unsigned __int16 *)v9;
  return (unsigned int)String;
}
