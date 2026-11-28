/*
 * XREFs of ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800FD0B0
 * Callers:
 *     <none>
 * Callees:
 *     _ResourceStringAllocCopyExCoAlloc @ 0x1800FD1F0 (_ResourceStringAllocCopyExCoAlloc.c)
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180228ED8 (-HRESULTFromLastErrorError@@YAJXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CExplorerCommandBase::GetTitle(
        CExplorerCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // ebx
  int ErrorError; // ebx
  HRSRC Resource; // rax
  HGLOBAL v8; // rax
  unsigned __int16 *v9; // rax
  int i; // ebx
  unsigned __int16 v11; // si
  const void *v12; // rdi
  size_t v13; // rsi
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *((_DWORD *)this + 7);
  if ( v4 )
  {
    Resource = FindResourceExW((HMODULE)&_ImageBase, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((v4 >> 4) + 1), 0);
    if ( Resource && (v8 = LoadResource((HMODULE)&_ImageBase, Resource)) != 0LL )
    {
      v9 = (unsigned __int16 *)LockResource(v8);
      if ( !v9 )
        return (unsigned int)-2147467259;
      for ( i = v4 & 0xF; i; --i )
        v9 += *v9 + 1;
      v11 = *v9;
      v12 = (const void *)((unsigned __int64)(v9 + 1) & -(__int64)(*v9 != 0));
    }
    else
    {
      v12 = 0LL;
      v11 = 0;
      ErrorError = HRESULTFromLastErrorError();
      if ( ErrorError < 0 )
        return (unsigned int)ErrorError;
    }
    v14 = 0LL;
    v13 = 2LL * v11;
    ErrorError = ResourceStringAllocCopyExCoAlloc(0LL, v13 + 2, &v14);
    if ( ErrorError >= 0 )
    {
      memcpy_0(v14, v12, v13);
      *(_WORD *)((char *)v14 + v13) = 0;
      *a3 = (unsigned __int16 *)v14;
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)ErrorError;
}
