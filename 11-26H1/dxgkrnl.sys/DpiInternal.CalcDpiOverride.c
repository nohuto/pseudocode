/*
 * XREFs of ?CalcDpiOverride@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 * Callers:
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?CalcDpi@DpiInternal@@YAIII@Z
 */

struct tagSIZE __fastcall DpiInternal::CalcDpiOverride(
        DpiInternal *this,
        const struct tagSIZE *a2,
        const struct tagSIZE *a3)
{
  LONG cx; // ebx
  int cy; // esi
  int v6; // eax
  DpiInternal *v7; // rcx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-29h] BYREF
  __int64 v10; // [rsp+68h] [rbp+Fh]
  int v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  __int128 v13; // [rsp+80h] [rbp+27h]
  __int128 v14; // [rsp+90h] [rbp+37h]
  __int64 v15; // [rsp+C8h] [rbp+6Fh] BYREF
  int v16; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v17; // [rsp+D8h] [rbp+7Fh]

  cx = a2->cx;
  cy = a2->cy;
  QueryTable.Name = L"UserPreferenceWidth";
  LODWORD(v15) = 0;
  v16 = 0;
  QueryTable.EntryContext = &v15;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultData = &v16;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultLength = 4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Theme",
         &QueryTable,
         0LL,
         0LL) >= 0 )
  {
    cx = v15;
    cy = (unsigned int)(*((_DWORD *)this + 1) * v15) / *(_DWORD *)this;
  }
  if ( !cx || !cy )
  {
    return 0LL;
  }
  v6 = DpiInternal::CalcDpi((DpiInternal *)*(unsigned int *)this, cx);
  v7 = (DpiInternal *)*((unsigned int *)this + 1);
  LODWORD(v17) = v6;
  HIDWORD(v17) = DpiInternal::CalcDpi(v7, cy);
  return (struct tagSIZE)v17;
}
