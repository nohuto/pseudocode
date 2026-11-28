/*
 * XREFs of ?SetDesiredField@CPickerSQM@@QEAAXIPEBG@Z @ 0x1804400DC
 * Callers:
 *     ?v_PerformPostPickerTasks@CContactPickerController@@EEAAXPEAUPICKER_RESULTS@@@Z @ 0x18043F520 (-v_PerformPostPickerTasks@CContactPickerController@@EEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall CPickerSQM::SetDesiredField(LPVOID *this, int a2, const unsigned __int16 *a3)
{
  unsigned __int16 **v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    v4 = (unsigned __int16 **)(this + 3);
    CoTaskMemFree(this[3]);
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
  }
  else
  {
    v4 = (unsigned __int16 **)(this + 2);
    CoTaskMemFree(this[2]);
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
  }
  _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a3, v7, v8, v4);
}
