/*
 * XREFs of ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800FCF40
 * Callers:
 *     <none>
 * Callees:
 *     _ResourceStringAllocCopyExCoAlloc @ 0x1800FD1F0 (_ResourceStringAllocCopyExCoAlloc.c)
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180228ED8 (-HRESULTFromLastErrorError@@YAJXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CSelectIconSizeCommand::GetTitle(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // ebx
  int ErrorError; // ebx
  unsigned __int16 v6; // si
  const void *v7; // rdi
  size_t v8; // rsi
  _WORD *v9; // rcx
  _WORD *j; // rax
  HRSRC Resource; // rax
  HGLOBAL v13; // rax
  unsigned __int16 *v14; // rax
  int i; // ebx
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *((_DWORD *)this + 7);
  if ( !v4 )
    return (unsigned int)-2147467263;
  Resource = FindResourceExW((HMODULE)&_ImageBase, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((v4 >> 4) + 1), 0);
  if ( Resource && (v13 = LoadResource((HMODULE)&_ImageBase, Resource)) != 0LL )
  {
    v14 = (unsigned __int16 *)LockResource(v13);
    if ( v14 )
    {
      for ( i = v4 & 0xF; i; --i )
        v14 += *v14 + 1;
      v6 = *v14;
      v7 = (const void *)((unsigned __int64)(v14 + 1) & -(__int64)(*v14 != 0));
      goto LABEL_4;
    }
    ErrorError = -2147467259;
  }
  else
  {
    v7 = 0LL;
    v6 = 0;
    ErrorError = HRESULTFromLastErrorError();
    if ( ErrorError >= 0 )
    {
LABEL_4:
      v16 = 0LL;
      v8 = 2LL * v6;
      ErrorError = ResourceStringAllocCopyExCoAlloc(0LL, v8 + 2, &v16);
      if ( ErrorError >= 0 )
      {
        memcpy_0(v16, v7, v8);
        *(_WORD *)((char *)v16 + v8) = 0;
        *a3 = (unsigned __int16 *)v16;
      }
    }
  }
  if ( ErrorError >= 0 )
  {
    v9 = *a3;
    for ( j = *a3; *j; ++j )
    {
      if ( *j != 124 )
        *v9++ = *j;
    }
    *v9 = 0;
  }
  return (unsigned int)ErrorError;
}
