/*
 * XREFs of NtfsIsFileNameValid @ 0x1401A2CA0
 * Callers:
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsVerifyAttributeRecord @ 0x14021AE20 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsFileNameValid(unsigned __int16 *a1, char a2)
{
  unsigned int v2; // eax
  char v3; // r10
  char v5; // r14
  unsigned int v6; // edi
  __int64 v7; // r11
  char v8; // bl
  __int64 v9; // rax
  char v10; // cl

  v2 = *a1;
  v3 = 1;
  v5 = 1;
  if ( !(_WORD)v2 || (v2 & 1) != 0 )
    return 0;
  v6 = v2 >> 1;
  v7 = 0LL;
  while ( 1 )
  {
    v8 = v3;
    if ( (unsigned int)v7 >= v6 )
      break;
    v9 = *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 2 * v7);
    if ( (unsigned __int16)v9 <= 0xFFu && (v9 & 0x80u) == 0LL )
    {
      v10 = 12;
      if ( !a2 )
        v10 = 4;
      if ( ((unsigned __int8)v10 & *((_BYTE *)FsRtlLegalAnsiCharacterArray + v9)) == 0 )
        goto LABEL_15;
    }
    if ( (_DWORD)v9 == 58 || (_DWORD)v9 == 92 )
    {
LABEL_15:
      v5 = 0;
      break;
    }
    v3 = 0;
    v7 = (unsigned int)(v7 + 1);
    if ( (_DWORD)v9 == 46 )
      v3 = v8;
  }
  if ( v3 && v6 - 1 <= 1 )
    return 0;
  else
    return v5;
}
