/*
 * XREFs of ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 * Callers:
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     ?LoadByTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@K_N@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     _anonymous_namespace_::_UpdateConnectedSetCallback
 *     DxgkConvertPathsModalityToDisplayConfig
 * Callees:
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsSameCloneGroup@CCD_TOPOLOGY@@QEBA_NII_N@Z
 *     ?QueryAnchorInfo@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAU_LUID@@PEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2@Z
 */

__int64 __fastcall CCD_TOPOLOGY::QueryTopologyClass(CCD_TOPOLOGY *this, enum CCD_TOPOLOGY_CLASS *a2)
{
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v4; // r8
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r14d
  unsigned int v10; // esi
  __int64 v11; // r8
  int v12; // ebx
  unsigned int v13; // ebp
  __int64 result; // rax
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF
  struct _LUID v16; // [rsp+70h] [rbp+18h] BYREF

  *(_DWORD *)a2 = 0;
  v16 = 0LL;
  v15 = 0;
  CCD_BTL::Global();
  v6 = BTL_TOPOLOGY_CONSTRUCTOR::QueryAnchorInfo(&v16, &v15, v4, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry4(2LL, v6, (__int64)this, *((_QWORD *)this + 8), (__int64)this);
    result = v7;
    WdLogGlobalForLineNumber = 3373;
  }
  else
  {
    v8 = *((_QWORD *)this + 8);
    v9 = 0;
    v10 = *(unsigned __int16 *)(v8 + 20);
    while ( 1 )
    {
      if ( v9 >= v10 )
      {
        goto LABEL_8;
      }
      v11 = 296LL * v9;
      if ( *(_DWORD *)(v8 + v11 + 72) == v16.LowPart
        && *(_DWORD *)(v8 + v11 + 76) == v16.HighPart
        && *(_DWORD *)(v8 + v11 + 84) == v15 )
      {
        break;
      }
      ++v9;
    }
    v12 = 0;
    v13 = 0;
    if ( !(_WORD)v10 )
    {
      goto LABEL_8;
    }
    do
    {
      if ( v13 == v9 || CCD_TOPOLOGY::IsSameCloneGroup(this, v13, v9, 0) )
      {
        ++v12;
      }
      ++v13;
    }
    while ( v13 < v10 );
    if ( !v12 )
    {
LABEL_8:
      *(_DWORD *)a2 = 8;
      return 0LL;
    }
    if ( v12 == 1 )
    {
      if ( (unsigned __int16)v10 > 1u )
      {
        *(_DWORD *)a2 = 4;
      }
      else
      {
        *(_DWORD *)a2 = 1;
      }
      return 0LL;
    }
    if ( (unsigned __int16)v10 > 1u )
    {
      *(_DWORD *)a2 = 2;
      return 0LL;
    }
    return 3221225473LL;
  }
  return result;
}
