/*
 * XREFs of ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z
 * Callers:
 *     ?get_accSelection@CAccessible@@UEAAJPEAUtagVARIANT@@@Z
 * Callees:
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessible::get_accFocus(CAccessible *this, struct tagVARIANT *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  LONG v7; // eax
  unsigned int VariantFromChildIndex; // eax
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  v4 = -2147352573;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 )
    {
      a2->vt = 3;
      a2->lVal = 0;
      v5 = *((_QWORD *)this + 11);
      v11 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v11) >= 0 )
      {
        v6 = v11;
        if ( v11 )
        {
          if ( *(_QWORD *)(v11 + 16) )
          {
            v7 = SendMessageW(*(HWND *)(v11 + 16), 0x447u, 0LL, 0LL);
            VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, *(HWND *)(v11 + 16), v7, a2);
            v6 = v11;
            v4 = VariantFromChildIndex;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
    }
    return v4;
  }
  v10 = *((_QWORD *)this + 5);
  if ( !v10 )
  {
    return v4;
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 144LL))(v10);
}
