/*
 * XREFs of SdbpGetStringTableItemFromStringRef
 * Callers:
 *     SdbpGetMappedStringFromTable
 * Callees:
 *     AslLogCallPrintf
 *     RtlRunOnceExecuteOnce
 *     SdbGetTagFromTagID
 */

_BOOL8 __fastcall SdbpGetStringTableItemFromStringRef(_RTL_RUN_ONCE *Parameter, int a2, _DWORD *a3, _RTL_RUN_ONCE **a4)
{
  int v4; // esi
  _RTL_RUN_ONCE *Ptr; // rbp
  NTSTATUS v10; // eax
  int v11; // ebx
  int v12; // eax
  int v13; // eax
  _RTL_RUN_ONCE *v14; // rax
  int *v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  Ptr = 0LL;
  v16 = 0LL;
  if ( LODWORD(Parameter[2].Ptr) )
  {
    if ( !Parameter[330].Value )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpGetStringTableItemFromStringRef", 838LL, (__int64)"No stringtable in DB");
      v11 = -1073741275;
      goto LABEL_8;
    }
    Ptr = (_RTL_RUN_ONCE *)Parameter[330].Ptr;
    v12 = 6;
  }
  else
  {
    v10 = RtlRunOnceExecuteOnce(Parameter + 328, InitOnceGetStringTableOffset, Parameter, (PVOID *)&v16);
    v11 = v10;
    if ( v10 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetStringTableItemFromStringRef",
        858LL,
        (__int64)"RtlRunOnceExecuteOnce failed for InitOnceGetStringTableOffset [%x]",
        v10);
      goto LABEL_8;
    }
    if ( !v16 || (v12 = *v16) == 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetStringTableItemFromStringRef",
        874LL,
        (__int64)"InitOnceGetStringTableOffset succeeded but failed to find string table");
      v11 = -1073741271;
      goto LABEL_8;
    }
    Ptr = Parameter;
  }
  v4 = v12 + a2;
  if ( (unsigned __int16)SdbGetTagFromTagID((__int64)Ptr, v12 + a2) == 0x8801 )
  {
    v11 = 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetStringTableItemFromStringRef",
      888LL,
      (__int64)"Pulled out a non-stringtable item");
    v11 = -1073741788;
  }
LABEL_8:
  v13 = 0;
  if ( v11 >= 0 )
  {
    v13 = v4;
  }
  *a3 = v13;
  v14 = 0LL;
  if ( v11 >= 0 )
  {
    v14 = Ptr;
  }
  *a4 = v14;
  return v11 >= 0;
}
