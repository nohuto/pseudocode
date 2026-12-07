/*
 * XREFs of ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 * Callers:
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z
 * Callees:
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetSizeMax(
        CByValueConfirmationInterrupt *this,
        union _ULARGE_INTEGER *a2)
{
  int SizeMax; // ebx
  __int64 v5; // rcx
  ULONGLONG v6; // r8
  ULONGLONG v7; // rbp
  union _ULARGE_INTEGER v9; // [rsp+50h] [rbp+8h] BYREF

  a2->QuadPart = 0LL;
  v9.QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax(this, &v9);
  if ( SizeMax >= 0 )
  {
    v5 = *((_QWORD *)this + 14);
    v6 = v9.QuadPart + 9;
    if ( v5 )
    {
      v7 = v9.QuadPart + 9;
      v6 = v7 + (unsigned int)ILStreamSize(v5);
    }
    a2->QuadPart = v6;
  }
  return (unsigned int)SizeMax;
}
