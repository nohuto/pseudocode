/*
 * XREFs of VrpFindDiffHiveEntryForMountPointWithLock
 * Callers:
 *     VrpFindDiffHiveEntryForMountPoint
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 * Callees:
 *     RtlEqualUnicodeString
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall VrpFindDiffHiveEntryForMountPointWithLock(PCUNICODE_STRING String1)
{
  __int64 v1; // r15
  wchar_t *Buffer; // rbx
  unsigned __int64 v3; // rax
  __int64 v5; // rdi
  wchar_t *v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rbx
  UNICODE_STRING String2; // [rsp+28h] [rbp-20h] BYREF
  WCHAR v11; // [rsp+80h] [rbp+38h]

  v1 = 0LL;
  Buffer = String1->Buffer;
  v3 = (unsigned __int64)String1->Length >> 1;
  String2 = 0LL;
  v5 = 314159LL;
  v6 = &Buffer[v3];
  while ( Buffer < v6 )
  {
    v11 = RtlUpcaseUnicodeChar(*Buffer++);
    v5 = HIBYTE(v11) + 37 * ((unsigned __int8)v11 + 37 * v5);
  }
  if ( !((unsigned int)dword_140EF4794 >> 5) )
  {
    goto LABEL_12;
  }
  v7 = v5 & (-1LL << (dword_140EF4794 & 0x1F));
  v8 = qword_140EF4798
     + 8LL
     * ((((unsigned int)dword_140EF4794 >> 5) - 1) & (37
                                                    * (37
                                                     * (37
                                                      * (37
                                                       * (37
                                                        * (37
                                                         * (37
                                                          * (unsigned __int8)(v5 & (-1 << (dword_140EF4794 & 0x1F)))
                                                          + (unsigned __int8)((unsigned __int16)(v5 & (-1 << (dword_140EF4794 & 0x1F))) >> 8))
                                                         + (unsigned __int8)(((unsigned int)v5 & (-1 << (dword_140EF4794 & 0x1F))) >> 16))
                                                        + (((unsigned int)v5 & (-1 << (dword_140EF4794 & 0x1F))) >> 24))
                                                       + BYTE4(v7))
                                                      + BYTE5(v7))
                                                     + BYTE6(v7))
                                                    + HIBYTE(v7)
                                                    - 877075889));
  do
  {
    v8 = *(_QWORD *)v8;
    if ( (v8 & 1) != 0 )
    {
      goto LABEL_12;
    }
  }
  while ( v7 != ((-1LL << (dword_140EF4794 & 0x1F)) & *(_QWORD *)(v8 + 8)) );
LABEL_8:
  while ( v8 )
  {
    String2.Buffer = (wchar_t *)(v8 + 68);
    String2.Length = *(_WORD *)(v8 + 64);
    String2.MaximumLength = String2.Length;
    if ( RtlEqualUnicodeString(String1, &String2, 1u) )
    {
      return v8;
    }
    while ( 1 )
    {
      v8 = *(_QWORD *)v8;
      if ( (v8 & 1) != 0 )
      {
        break;
      }
      if ( (v5 & (-1LL << (dword_140EF4794 & 0x1F))) == ((-1LL << (dword_140EF4794 & 0x1F)) & *(_QWORD *)(v8 + 8)) )
      {
        goto LABEL_8;
      }
    }
LABEL_12:
    v8 = 0LL;
  }
  return v1;
}
