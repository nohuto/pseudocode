/*
 * XREFs of WfppTaggedContextClone @ 0x1C00633C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 */

__int64 __fastcall WfppTaggedContextClone(__int64 a1, __int64 a2, int a3)
{
  char v3; // al
  char v4; // r9
  char v5; // r10
  char v6; // r11
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rbx

  if ( a3 == 3 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v3 = 1;
  }
  else
  {
    v3 = 0;
    if ( a3 == 2 )
    {
      v5 = 0;
      v4 = 1;
      v6 = 0;
    }
    else
    {
      v4 = 0;
      if ( a3 == 1 )
      {
        v5 = 1;
        v6 = 0;
      }
      else
      {
        v5 = 0;
        if ( a3 == 4 )
        {
          v6 = 1;
        }
        else
        {
          v6 = 0;
          if ( a3 == 5 )
          {
            v7 = 14LL;
            goto LABEL_11;
          }
        }
      }
    }
  }
  v7 = 1LL;
  if ( v5 )
  {
    v7 = 3LL;
  }
  else if ( v4 )
  {
    v7 = 2LL;
  }
  else if ( v3 )
  {
    v7 = 12LL;
  }
  else if ( v6 )
  {
    v7 = 13LL;
  }
LABEL_11:
  v8 = FwppNetBufferListEventNotify(a1, a2, v7);
  if ( !v8 )
    return 0LL;
  result = WfpReportSysErrorAsNtStatus(v9, (int)"FwppNetBufferListEventNotify", v8);
  v11 = result;
  if ( result )
  {
    WfpReportError(result, (int)"WfppTaggedContextClone");
    return v11;
  }
  return result;
}
