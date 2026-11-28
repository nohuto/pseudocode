/*
 * XREFs of ?_UnMapFile@CTTFProps@@AEAAXXZ @ 0x1802355A8
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180159B20 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_MapFile@CTTFProps@@AEAAJPEBG@Z @ 0x180159C94 (-_MapFile@CTTFProps@@AEAAJPEBG@Z.c)
 *     ??1CTTFProps@@UEAA@XZ @ 0x18041E36C (--1CTTFProps@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTTFProps::_UnMapFile(CTTFProps *this)
{
  const void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (const void *)*((_QWORD *)this + 3);
  if ( v2 )
    UnmapViewOfFile(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 1);
  if ( v4 != (void *)-1LL )
    CloseHandle(v4);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = -1LL;
}
