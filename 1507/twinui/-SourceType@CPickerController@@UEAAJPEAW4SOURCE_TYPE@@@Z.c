/*
 * XREFs of ?SourceType@CPickerController@@UEAAJPEAW4SOURCE_TYPE@@@Z @ 0x18015B9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::SourceType(CPickerController *this, enum SOURCE_TYPE *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(*((_QWORD *)this + 27) + 160LL);
  return result;
}
