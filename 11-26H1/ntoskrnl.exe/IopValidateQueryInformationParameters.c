/*
 * XREFs of IopValidateQueryInformationParameters
 * Callers:
 *     IoQueryInformationByName
 *     NtQueryInformationFile
 * Callees:
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     RtlReadUCharFromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall IopValidateQueryInformationParameters(
        char a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6,
        signed int a7)
{
  unsigned int v10; // eax
  int ULongFromUser; // eax
  __int64 v12; // rax
  __int16 v13; // ax
  bool v15; // al
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  char v19; // al
  unsigned __int64 v20; // rdi
  char UCharFromUser; // al

  if ( !a1 )
  {
    return (a6 & 0xFFFFFEF7) != 0 ? 0xC000000D : 0;
  }
  if ( (unsigned int)a7 >= 0x54 )
  {
    return 3221225475LL;
  }
  v10 = *((unsigned __int8 *)IopQueryOperationLength + a7);
  if ( !(_BYTE)v10 )
  {
    return 3221225475LL;
  }
  if ( a5 >= v10 )
  {
    ULongFromUser = RtlReadULongFromUser(a3);
    RtlWriteULongToUser(a3, ULongFromUser);
    v12 = *(_QWORD *)(a2 + 184);
    v15 = 0;
    if ( *(_QWORD *)(v12 + 784) )
    {
      v13 = *(_WORD *)(v12 + 1772);
      if ( v13 == 332 || v13 == 452 )
      {
        v15 = 1;
      }
    }
    if ( a5 )
    {
      if ( v15 )
      {
        if ( (a4 & 3) == 0 )
        {
          v16 = a4 + a5;
          if ( v16 <= a4 || v16 > 0x7FFFFFFF0000LL )
          {
            goto LABEL_15;
          }
          v20 = ((v16 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
          do
          {
            UCharFromUser = RtlReadUCharFromUser(a4);
            RtlWriteUCharToUser((_BYTE *)a4, UCharFromUser);
            a4 = (a4 & 0xFFFFFFFFFFFFF000uLL) + 4096;
          }
          while ( a4 != v20 );
          return (a6 & 0xFFFFFEF7) != 0 ? 0xC000000D : 0;
        }
      }
      else if ( ((*((unsigned __int8 *)IopQuerySetAlignmentRequirement + a7) - 1) & (unsigned int)a4) == 0 )
      {
        v17 = a4 + a5;
        if ( v17 <= a4 || v17 > 0x7FFFFFFF0000LL )
        {
LABEL_15:
          ExRaiseAccessViolation();
        }
        v18 = ((v17 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
        do
        {
          v19 = RtlReadUCharFromUser(a4);
          RtlWriteUCharToUser((_BYTE *)a4, v19);
          a4 = (a4 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        }
        while ( a4 != v18 );
        return (a6 & 0xFFFFFEF7) != 0 ? 0xC000000D : 0;
      }
      ExRaiseDatatypeMisalignment();
    }
    return (a6 & 0xFFFFFEF7) != 0 ? 0xC000000D : 0;
  }
  return 3221225476LL;
}
