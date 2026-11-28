/*
 * XREFs of ?Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z @ 0x180422520
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x18017949C (-IndexFromType@CAutoplayContentHandler@@SAHK@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::Initialize(CAutoplayContentHandler *this, int a2, unsigned __int16 *a3)
{
  int v6; // eax

  v6 = CAutoplayContentHandler::IndexFromType(a2);
  *((_DWORD *)this + 3) = v6;
  *((_DWORD *)this + 4) = a2;
  if ( v6 == -1 )
    return 2147942487LL;
  else
    return StringCchCopyW((unsigned __int16 *)this + 10, 0x104uLL, a3);
}
