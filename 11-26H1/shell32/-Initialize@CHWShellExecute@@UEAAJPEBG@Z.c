/*
 * XREFs of ?Initialize@CHWShellExecute@@UEAAJPEBG@Z @ 0x18041FEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHWShellExecute::Initialize(CHWShellExecute *this, const unsigned __int16 *a2)
{
  if ( a2 )
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, (_QWORD *)this + 2);
  else
    return 2147942487LL;
}
