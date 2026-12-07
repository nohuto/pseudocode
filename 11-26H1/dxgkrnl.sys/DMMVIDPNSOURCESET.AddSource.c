/*
 * XREFs of ?AddSource@DMMVIDPNSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDPNSOURCE@@@@@Z
 * Callers:
 *     ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 * Callees:
 *     ??$Add@VDMMVIDPNSOURCE@@@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEAA?AW4SETSTATUS@0@PEAVDMMVIDPNSOURCE@@@Z
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 */

__int64 __fastcall DMMVIDPNSOURCESET::AddSource(__int64 a1, __int64 *a2)
{
  int v4; // eax
  int v5; // eax
  unsigned int v6; // edi

  if ( !*a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 745;
  }
  v4 = IndexedSet<DMMVIDPNSOURCE>::Add<DMMVIDPNSOURCE>(a1, *a2) - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        *a2 = 0LL;
        v6 = 0;
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 782;
        v6 = -1073741823;
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, *(unsigned int *)(*a2 + 24), *a2, a1);
      WdLogGlobalForLineNumber = 776;
      v6 = -1071774927;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, *a2, a1);
    WdLogGlobalForLineNumber = 767;
    v6 = -1071774953;
  }
  auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
  return v6;
}
