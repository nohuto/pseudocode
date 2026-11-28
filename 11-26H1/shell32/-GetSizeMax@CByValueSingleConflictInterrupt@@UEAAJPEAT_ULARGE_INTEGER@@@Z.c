/*
 * XREFs of ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803837C0
 * Callers:
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180383840 (-GetSizeMax@CByValueSingleConflictInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180383770 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetSizeMax(
        CByValueSingleConflictInterrupt *this,
        union _ULARGE_INTEGER *a2)
{
  int SizeMax; // edi
  __int64 v5; // rbx
  unsigned int v6; // eax
  union _ULARGE_INTEGER v8; // [rsp+50h] [rbp+8h] BYREF

  a2->QuadPart = 0LL;
  v8.QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax(this, &v8);
  if ( SizeMax >= 0 )
  {
    v5 = (unsigned int)ILStreamSize(*((_QWORD *)this + 14));
    v6 = ILStreamSize(*((_QWORD *)this + 15));
    a2->QuadPart = v8.QuadPart + 4 + v5 + v6;
  }
  return (unsigned int)SizeMax;
}
