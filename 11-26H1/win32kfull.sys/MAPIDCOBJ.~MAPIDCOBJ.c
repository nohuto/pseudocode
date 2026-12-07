/*
 * XREFs of ??1MAPIDCOBJ@@QEAA@XZ
 * Callers:
 *     _DrawIconEx
 *     BltIcon
 *     GreAlphaBlend
 *     GreBitBltInternal
 *     NtGdiBitBlt
 *     NtGdiMaskBlt
 *     NtGdiPlgBlt
 *     NtGdiTransparentBlt
 * Callees:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 */

void __fastcall MAPIDCOBJ::~MAPIDCOBJ(MAPIDCOBJ *this)
{
  if ( !*((_BYTE *)this + 208) )
  {
    *((_QWORD *)this + 13) = 0LL;
  }
  PopThreadGuardedObject((__int64)this + 168);
  DCOBJ::~DCOBJ((MAPIDCOBJ *)((char *)this + 104));
  APIDCOBJ::~APIDCOBJ(this);
}
