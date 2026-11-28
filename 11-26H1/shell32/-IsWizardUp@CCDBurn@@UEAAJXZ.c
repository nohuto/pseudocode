/*
 * XREFs of ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x1802C4230
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ @ 0x18007393C (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1801AE9FC (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 */

__int64 __fastcall CCDBurn::IsWizardUp(CCDBurn *this)
{
  CCDBurn *v1; // rax
  unsigned int v2; // ebx
  CCDBurn *v3; // rax
  HANDLE *v4; // rdi

  v1 = (CCDBurn *)operator new(0x420uLL);
  v2 = 0;
  if ( v1 && (v3 = CCDBurn::CCDBurn(v1), (v4 = (HANDLE *)v3) != 0LL) )
  {
    if ( !CCDBurn::s_hwndWiz && CCDBurn::_EnterExclusiveBurning(v3) )
    {
      ReleaseMutex(v4[130]);
      v2 = 1;
    }
    CCDBurn::Release((CCDBurn *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
