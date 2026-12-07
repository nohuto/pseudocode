/*
 * XREFs of BgfxGrowDirtyRect
 * Callers:
 *     GxpWriteFrameBufferPixels
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 */

void __fastcall BgfxGrowDirtyRect(unsigned int *a1, int *a2, unsigned int a3)
{
  int v6; // r9d
  unsigned int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // eax

  KeAcquireSpinLockAtDpcLevel(*((PKSPIN_LOCK *)&xmmword_140EF4A80 + 1));
  v6 = *(_DWORD *)xmmword_140EF4A80;
  if ( *(_DWORD *)xmmword_140EF4A80 > (unsigned int)*a2 )
  {
    v6 = *a2;
  }
  v7 = *a1;
  *(_DWORD *)xmmword_140EF4A80 = v6;
  v8 = v7 / a3 + *a2;
  v9 = *(_DWORD *)(xmmword_140EF4A80 + 4);
  if ( v9 < v8 )
  {
    v9 = v8;
  }
  *(_DWORD *)(xmmword_140EF4A80 + 4) = v9;
  v10 = *(_DWORD *)(xmmword_140EF4A80 + 8);
  if ( v10 > a2[1] )
  {
    v10 = a2[1];
  }
  v11 = a1[1];
  *(_DWORD *)(xmmword_140EF4A80 + 8) = v10;
  v12 = a2[1] + v11;
  v13 = *(_DWORD *)(xmmword_140EF4A80 + 12);
  if ( v13 < v12 )
  {
    v13 = v12;
  }
  *(_DWORD *)(xmmword_140EF4A80 + 12) = v13;
  ++*(_DWORD *)qword_140EF4A70;
  KxReleaseSpinLock(*((PKSPIN_LOCK *)&xmmword_140EF4A80 + 1));
}
