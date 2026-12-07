/*
 * XREFs of ?DpiDoesMdmChildMeetRequirements@@YA_NPEAU_FDO_CONTEXT@@PEAEW4CHECK_CHILD_REQUIREMENTS_TYPE@@@Z
 * Callers:
 *     DpiMdmProcessStartAdapter
 * Callees:
 *     DpiAcpiGetAcpiChildUidFromName
 */

bool __fastcall DpiDoesMdmChildMeetRequirements(__int64 a1, _BYTE *a2, int a3)
{
  __int64 v3; // rsi
  int AcpiChildUidFromName; // eax
  bool result; // al
  __int64 v8; // r15
  _QWORD *v9; // r8
  _QWORD *v10; // rdx
  char v11; // bp
  _QWORD *v12; // rax
  _DWORD *v13; // r9
  _QWORD *v14; // rcx
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF

  v3 = a3;
  v15 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 3440), 1u);
  AcpiChildUidFromName = DpiAcpiGetAcpiChildUidFromName(a1, *(const char **)(a1 + 6392), &v15);
  if ( AcpiChildUidFromName >= 0 )
  {
    v8 = v15;
    v9 = (_QWORD *)(a1 + 3600);
    v10 = *(_QWORD **)(a1 + 3600);
    v11 = 0;
    while ( v10 != v9 )
    {
      v12 = v10;
      v13 = v10 - 4;
      v14 = v10;
      v10 = (_QWORD *)*v10;
      if ( *((_DWORD *)v12 - 3) == (_DWORD)v8 )
      {
        if ( (_DWORD)v3 )
        {
          v11 = 1;
          if ( (_DWORD)v3 == 1 )
          {
            if ( *(_WORD *)(a1 + 5906) > 1u )
            {
              if ( *a2 )
              {
                if ( !*((_WORD *)v14 + 30) )
                {
                  WdLogSingleEntry0(2LL, v10, v9, v13);
                  WdLogGlobalForLineNumber = 3927;
                  *(_DWORD *)(a1 + 6124) = 9;
                }
              }
              else if ( !*(_BYTE *)(a1 + 2716) && *((_WORD *)v14 + 30) )
              {
                WdLogSingleEntry1(2LL, *((unsigned __int16 *)v14 + 30));
                WdLogGlobalForLineNumber = 3939;
                *(_DWORD *)(a1 + 6124) = 10;
              }
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v3);
            WdLogGlobalForLineNumber = 3948;
            *(_DWORD *)(a1 + 6124) = 6;
          }
          break;
        }
        *(_DWORD *)(a1 + 6384) = *((_DWORD *)v12 - 2);
        if ( !*(_DWORD *)(a1 + 6124) )
        {
          v11 = 1;
          if ( *v13 == 1 && *((_DWORD *)v14 - 7) == 0x80000000 )
          {
            if ( *((_DWORD *)v14 - 4) == 4 )
            {
              *(_DWORD *)(a1 + 6124) = 1;
            }
            else
            {
              WdLogSingleEntry1(2LL, *((int *)v14 - 4));
              WdLogGlobalForLineNumber = 3907;
              *(_DWORD *)(a1 + 6124) = 8;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL, v10);
            WdLogGlobalForLineNumber = 3901;
            *(_DWORD *)(a1 + 6124) = 7;
          }
          break;
        }
      }
    }
    ExReleaseResourceLite((PERESOURCE)(a1 + 3440));
    KeLeaveCriticalRegion();
    if ( !v11 )
    {
      WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 3961;
      *(_DWORD *)(a1 + 6124) = 2;
    }
    return *(_DWORD *)(a1 + 6124) == 1;
  }
  else
  {
    WdLogSingleEntry1(2LL, AcpiChildUidFromName);
    result = 0;
    WdLogGlobalForLineNumber = 3869;
    *(_DWORD *)(a1 + 6124) = 2;
  }
  return result;
}
