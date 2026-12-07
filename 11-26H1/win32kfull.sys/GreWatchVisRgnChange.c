/*
 * XREFs of GreWatchVisRgnChange
 * Callers:
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 */

void __fastcall GreWatchVisRgnChange(__int64 a1, int a2)
{
  _QWORD v3[9]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v3, a1);
  if ( v3[0] )
  {
    if ( a2 )
    {
      *(_DWORD *)(v3[0] + 36LL) |= 0x20000u;
    }
    else
    {
      *(_DWORD *)(v3[0] + 36LL) &= ~0x20000u;
    }
  }
  DCOBJA::~DCOBJA((DCOBJA *)v3);
}
