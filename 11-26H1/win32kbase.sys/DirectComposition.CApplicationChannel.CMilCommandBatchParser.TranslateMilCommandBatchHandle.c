/*
 * XREFs of ?TranslateMilCommandBatchHandle@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 * Callers:
 *     ?TranslateMilCommandBatchHandleArray@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 *     ?ValidateAndTranslateCommandGenerated@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 *     ?ValidateAndTranslateHandles@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAAJXZ
 * Callees:
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 */

void __fastcall DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        DirectComposition::CApplicationChannel **a1,
        int *a2,
        int a3,
        char a4,
        _DWORD *a5)
{
  struct DirectComposition::CResourceMarshaler *v7; // rax
  __int64 i; // rcx

  if ( !a4 || *a2 )
  {
    v7 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*a1, *a2);
    if ( v7 )
    {
      for ( i = *((unsigned int *)v7 + 9); (unsigned int)i < 0xA4; LODWORD(i) = dword_14027EB30[i] )
      {
        if ( (_DWORD)i == a3 )
        {
          *a2 = *((_DWORD *)v7 + 8);
          return;
        }
      }
    }
    *a5 = -1073741811;
  }
}
