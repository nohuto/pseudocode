/*
 * XREFs of InitializeFontSignatures
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     PALLOCMEM
 */

void __fastcall InitializeFontSignatures(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 Context; // [rsp+30h] [rbp-49h] BYREF
  __int64 v6; // [rsp+38h] [rbp-41h]
  __int128 v7; // [rsp+40h] [rbp-39h]
  __int64 v8; // [rsp+50h] [rbp-29h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-19h] BYREF
  __int64 v10; // [rsp+98h] [rbp+1Fh]
  int v11; // [rsp+A0h] [rbp+27h]
  __int64 v12; // [rsp+A8h] [rbp+2Fh]
  USHORT AnsiCodePage; // [rsp+E0h] [rbp+67h] BYREF
  USHORT OemCodePage; // [rsp+E8h] [rbp+6Fh] BYREF

  QueryTable.Flags = 4;
  v8 = 0LL;
  memset(&QueryTable.Name, 0, 20);
  v7 = 0LL;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)DefaultFontQueryRoutine;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  Context = 0LL;
  v6 = 0LL;
  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  *(_QWORD *)(v1 + 19696) = 0LL;
  *(_QWORD *)(v1 + 19704) = 0LL;
  if ( RtlQueryRegistryValues(3u, L"FontMapper", &QueryTable, &Context, 0LL) >= 0 )
  {
    v2 = PALLOCMEM(HIDWORD(Context) + 4 * (int)Context, 1885433159LL);
    *(_QWORD *)(v1 + 19696) = v2;
    if ( v2 )
    {
      v3 = (unsigned int)Context;
      v6 = v2;
      v4 = *(_QWORD *)(v1 + 19696);
      LODWORD(Context) = 0;
      *(_QWORD *)&v7 = v4 + 4 * v3;
      *((_QWORD *)&v7 + 1) = v7;
      if ( RtlQueryRegistryValues(3u, L"FontMapper", &QueryTable, &Context, 0LL) < 0 )
      {
        Win32FreePool(*(void **)(v1 + 19696));
        *(_QWORD *)(v1 + 19696) = 0LL;
      }
      else
      {
        *(_QWORD *)(v1 + 19704) = v7;
        *(_BYTE *)(v1 + 19712) = v8;
        AnsiCodePage = 0;
        OemCodePage = 0;
        RtlGetDefaultCodePage(&AnsiCodePage, &OemCodePage);
        if ( AnsiCodePage == 0xFDE9 )
        {
          *(_BYTE *)(v1 + 19712) = -2;
        }
      }
    }
  }
}
