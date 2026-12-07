/*
 * XREFs of ?PrepareDripsBlockerProcessName@DripsBlockerTrackingHelper@@QEAAJPEBDPEAU_EPROCESS@@PEADIPEA_K@Z
 * Callers:
 *     ?PrepareDripsBlockerProcessName@DXGGLOBAL@@QEAAJPEBDPEAU_EPROCESS@@PEADIPEA_K@Z
 * Callees:
 *     ?RtlStringCbCatA@@YAJPEAD_KPEBD@Z
 */

__int64 __fastcall DripsBlockerTrackingHelper::PrepareDripsBlockerProcessName(
        DripsBlockerTrackingHelper *this,
        const char *a2,
        struct _EPROCESS *a3,
        char *a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  const char *ProcessImageFileName; // rcx
  __int64 v9; // rsi
  const CHAR *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  char *v13; // rdx
  char *v14; // rax
  int v15; // ebx
  __int64 v17; // rcx

  if ( a3 )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)a3);
  }
  else
  {
    ProcessImageFileName = "ExternalActivation";
  }
  v9 = a5;
  if ( !a4 && a5 || a5 > 0x7FFFFFFF )
  {
    *a4 = 0;
    return (unsigned int)-1073741811;
  }
  v10 = File;
  if ( ProcessImageFileName )
  {
    v10 = ProcessImageFileName;
  }
  if ( a5 )
  {
    v11 = 2147483646LL;
    v12 = a5;
    v13 = a4;
    do
    {
      if ( !v11 )
      {
        break;
      }
      if ( !*v10 )
      {
        break;
      }
      *v13++ = *v10++;
      --v11;
      --v12;
    }
    while ( v12 );
    v14 = v13 - 1;
    v15 = v12 == 0 ? 0x80000005 : 0;
    if ( v12 )
    {
      v14 = v13;
    }
    *v14 = 0;
    if ( !v12 )
    {
      *a4 = 0;
      return (unsigned int)v15;
    }
  }
  else
  {
    if ( *v10 )
    {
      return (unsigned int)(a4 != 0LL ? -2147483643 : -1073741811);
    }
    v15 = 0;
  }
  if ( !a2 || (v15 = RtlStringCbCatA(a4, a5, "-"), v15 >= 0) && (v15 = RtlStringCbCatA(a4, a5, a2), v15 >= 0) )
  {
    if ( a6 )
    {
      if ( a4 )
      {
        if ( a5 )
        {
          do
          {
            if ( !*a4 )
            {
              break;
            }
            ++a4;
            --v9;
          }
          while ( v9 );
        }
        v15 = v9 == 0 ? 0xC000000D : 0;
        v17 = (a5 - v9) & -(__int64)(v9 != 0);
      }
      else
      {
        v17 = 0LL;
        v15 = -1073741811;
      }
      if ( v15 < 0 )
      {
        v17 = 0LL;
      }
      *a6 = v17;
      if ( v15 < 0 )
      {
        WdLogSingleEntry1(3LL, v15);
        WdLogGlobalForLineNumber = 856;
      }
    }
  }
  return (unsigned int)v15;
}
