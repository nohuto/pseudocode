/*
 * XREFs of ?GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802D5390
 * Callers:
 *     <none>
 * Callees:
 *     SHGetStockIconInfo @ 0x18010E530 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

HRESULT __fastcall CAutoplayContentHandler::GetIcon(CAutoplayContentHandler *this, int a2, HICON *a3)
{
  BOOL v5; // ebx
  __int64 v6; // rax
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-238h] BYREF

  v5 = a2 == 0;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  *a3 = 0LL;
  v6 = *((int *)this + 3);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(*((SHSTOCKICONID *)&unk_180694324 + 10 * v6), v5 | 0x100, &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
