/*
 * XREFs of NtfsValidateCorruptLogRecordMinimal @ 0x1400C8AD4
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1400C7D00 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1400C81B4 (NtfsCorruptLogSkipRecord.c)
 * Callees:
 *     Feature_2309718328__private_IsEnabledDeviceUsageNoInline @ 0x1400444C8 (Feature_2309718328__private_IsEnabledDeviceUsageNoInline.c)
 */

bool __fastcall NtfsValidateCorruptLogRecordMinimal(char a1, int *a2, int a3, __int64 a4)
{
  int v4; // eax
  bool v8; // zf
  unsigned int v9; // eax

  v4 = *a2;
  if ( a1 )
    v8 = v4 == 1666344534;
  else
    v8 = v4 == 1666347587;
  if ( !v8 || a3 != a2[3] )
    return 0;
  if ( !(unsigned int)Feature_2309718328__private_IsEnabledDeviceUsageNoInline() )
    return *(_QWORD *)((char *)a2 + (unsigned int)a2[2] + 8) == a4;
  if ( a3 )
  {
    v9 = 20;
    if ( a3 != 2 )
      v9 = 16;
  }
  else
  {
    v9 = 16;
  }
  return a2[2] == v9
      && (unsigned int)a2[1] >= (unsigned __int64)v9 + 24
      && *(_QWORD *)((char *)a2 + (unsigned int)a2[2] + 8) == a4;
}
