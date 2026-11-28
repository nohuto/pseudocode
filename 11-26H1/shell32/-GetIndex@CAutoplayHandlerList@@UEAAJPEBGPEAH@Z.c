/*
 * XREFs of ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z @ 0x180421F20
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180179F88 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayHandlerList::GetIndex(CAutoplayHandlerList *this, const unsigned __int16 *a2, int *a3)
{
  _DWORD *v4; // rsi
  int i; // ebx
  struct _DPA *v8; // rcx
  PVOID Ptr; // rax
  int v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = -1;
  v4 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v4 )
    LODWORD(v4) = *v4;
  for ( i = 0; i < (int)v4; ++i )
  {
    v8 = (struct _DPA *)*((_QWORD *)this + 2);
    v11 = 0;
    Ptr = DPA_GetPtr(v8, i);
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID, const unsigned __int16 *, int *))(*(_QWORD *)Ptr + 152LL))(Ptr, a2, &v11);
      if ( !v11 )
      {
        *a3 = i;
        return (*a3 >> 31) & 0x80070490;
      }
    }
  }
  return (*a3 >> 31) & 0x80070490;
}
