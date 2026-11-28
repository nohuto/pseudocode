/*
 * XREFs of ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803B1370
 * Callers:
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@WBI@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18016F320 (-GetSizeMax@CByValueSingleConflictInterrupt@@WBI@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803B1330 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetSizeMax(
        CByValueSingleConflictInterrupt *this,
        union _ULARGE_INTEGER *a2)
{
  int SizeMax; // edi
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  int v7; // eax
  union _ULARGE_INTEGER v9; // [rsp+30h] [rbp+8h] BYREF

  a2->QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax(this, &v9);
  if ( SizeMax >= 0 )
  {
    v5 = ILGetSizeAndDepth(*((_WORD **)this + 13), 0LL) + 2;
    v7 = ILGetSizeAndDepth(*((_WORD **)this + 14), v6);
    a2->QuadPart = v5 + 4LL + (unsigned int)(v7 + 2) + v9.QuadPart;
  }
  return (unsigned int)SizeMax;
}
