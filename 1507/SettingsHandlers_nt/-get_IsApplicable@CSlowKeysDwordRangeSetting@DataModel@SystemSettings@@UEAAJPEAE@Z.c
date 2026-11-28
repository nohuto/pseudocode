/*
 * XREFs of ?get_IsApplicable@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800320C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::get_IsApplicable(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        unsigned __int8 *a2)
{
  __int64 v2; // rax
  unsigned __int8 v3; // r8
  bool v4; // zf

  v2 = *((_QWORD *)this + 8);
  v3 = word_180370558;
  if ( *(_DWORD *)(v2 + 16) == 1 )
  {
    if ( !(_BYTE)word_180370558 )
      goto LABEL_9;
    v4 = HIBYTE(word_180370558) == 0;
LABEL_7:
    if ( !v4 )
    {
      v3 = 1;
      goto LABEL_10;
    }
LABEL_9:
    v3 = 0;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v2 + 16) == 2 )
  {
    if ( !(_BYTE)word_180370558 )
      goto LABEL_9;
    v4 = !byte_18037055A;
    goto LABEL_7;
  }
LABEL_10:
  *a2 = v3;
  return 0LL;
}
