/*
 * XREFs of ?StDmGetSpaceStats@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAK1@Z
 * Callers:
 *     ?SmStEtwFillStoreEvent@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_EVENT_DESCRIPTOR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmGetSpaceStats(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 result; // rax

  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  v4 = 0LL;
  do
  {
    v5 = 8 * v4;
    if ( a2 )
    {
      result = *(unsigned int *)(v5 + a1 + 1992);
      *a2 += result;
    }
    if ( a3 )
    {
      result = *(unsigned int *)(v5 + a1 + 1996);
      *a3 += result;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < 8 );
  return result;
}
