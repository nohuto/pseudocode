/*
 * XREFs of ?Seek@CFakeStreamForReadProbe@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x18043C2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFakeStreamForReadProbe::Seek(
        union _LARGE_INTEGER *this,
        union _LARGE_INTEGER a2,
        int a3,
        union _ULARGE_INTEGER *a4)
{
  int v4; // r8d

  if ( !a3 )
  {
LABEL_5:
    this[6] = a2;
    goto LABEL_6;
  }
  v4 = a3 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      goto LABEL_6;
    a2.QuadPart += 102400LL;
    goto LABEL_5;
  }
  this[6].QuadPart += a2.QuadPart;
LABEL_6:
  if ( a4 )
    *a4 = (union _ULARGE_INTEGER)this[6].QuadPart;
  return 0LL;
}
