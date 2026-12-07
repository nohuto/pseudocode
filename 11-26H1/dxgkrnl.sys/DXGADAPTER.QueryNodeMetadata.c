/*
 * XREFs of ?QueryNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 */

__int64 __fastcall DXGADAPTER::QueryNodeMetadata(DXGADAPTER *this, __int64 a2, struct _DXGK_NODEMETADATA *a3)
{
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v4; // rdx
  DXGADAPTER *v5; // rcx
  _OWORD *v6; // r8
  unsigned __int16 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 result; // rax
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx

  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(this);
  if ( (unsigned int)v4 >= NumDifferentPhysicalAdapters )
  {
    v14 = DXGADAPTER::GetNumDifferentPhysicalAdapters(v5);
    WdLogSingleEntry3(3LL, v16, v15, v14);
    WdLogGlobalForLineNumber = 10966;
    return 3221225485LL;
  }
  v8 = *((_QWORD *)v5 + 388);
  v9 = 352 * v4;
  v10 = *(unsigned __int16 *)(v9 + v8);
  if ( v7 >= (unsigned __int16)v10 )
  {
    WdLogSingleEntry3(3LL, (__int64)v5, v7, v10);
    WdLogGlobalForLineNumber = 10976;
    return 3221225485LL;
  }
  v11 = *(_QWORD *)(v9 + v8 + 32);
  if ( v11 )
  {
    v12 = 74LL * v7;
    result = 0LL;
    *v6 = *(_OWORD *)(v12 + v11);
    v6[1] = *(_OWORD *)(v12 + v11 + 16);
    v6[2] = *(_OWORD *)(v12 + v11 + 32);
    v6[3] = *(_OWORD *)(v12 + v11 + 48);
    *(_OWORD *)((char *)v6 + 58) = *(_OWORD *)(v12 + v11 + 58);
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)v5);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 10982;
  }
  return result;
}
