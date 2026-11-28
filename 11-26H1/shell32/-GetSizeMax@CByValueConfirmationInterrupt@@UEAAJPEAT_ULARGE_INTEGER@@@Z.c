/*
 * XREFs of ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803836F0
 * Callers:
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180383760 (-GetSizeMax@CByValueConfirmationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180383770 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetSizeMax(
        CByValueConfirmationInterrupt *this,
        union _ULARGE_INTEGER *a2)
{
  int SizeMax; // ebx
  ULONGLONG v5; // r8
  ULONGLONG v6; // rbp
  union _ULARGE_INTEGER v8; // [rsp+50h] [rbp+8h] BYREF

  a2->QuadPart = 0LL;
  v8.QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax(this, &v8);
  if ( SizeMax >= 0 )
  {
    v5 = v8.QuadPart + 9;
    if ( *((_QWORD *)this + 14) )
    {
      v6 = v8.QuadPart + 9;
      v5 = v6 + (unsigned int)ILStreamSize();
    }
    a2->QuadPart = v5;
  }
  return (unsigned int)SizeMax;
}
