/*
 * XREFs of ?GetMonitorHashsForPath@CCD_TOPOLOGY@@QEAAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 * Callers:
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_QueryMonitorIdStr@CCD_TOPOLOGY@@CAJAEBU_LUID@@IPEAGG1@Z
 *     ?CcdCreateMd5Checksum@@YAJPEBEIPEAE@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 */

__int64 __fastcall CCD_TOPOLOGY::GetMonitorHashsForPath(
        CCD_TOPOLOGY *this,
        struct _LUID a2,
        unsigned int a3,
        unsigned int *a4,
        struct D3DKMT_HASH *a5)
{
  unsigned int v5; // r12d
  __int64 HighPart; // rsi
  ULONG LowPart; // ebx
  __int64 v9; // r14
  unsigned int i; // edi
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  __int64 result; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  int v16; // r13d
  unsigned int v17; // ebx
  unsigned int j; // edi
  __int64 v19; // rax
  unsigned __int16 v20; // cx
  PVOID v21; // rbx
  struct D3DKMT_HASH *v22; // r14
  unsigned int k; // esi
  __int64 v24; // rax
  unsigned __int16 v25; // cx
  const struct _LUID *v26; // rax
  const struct _LUID *v27; // rdi
  unsigned int v28; // edx
  const struct _LUID *v29; // r12
  int v30; // eax
  unsigned int v31; // r15d
  int Md5Checksum; // eax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v33; // rax
  unsigned int v34; // ecx
  unsigned __int16 v35; // [rsp+70h] [rbp+8h] BYREF
  struct _LUID v36; // [rsp+78h] [rbp+10h]

  v36 = a2;
  v5 = *a4;
  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  v9 = a3;
  for ( i = 0; ; ++i )
  {
    v12 = *((_QWORD *)this + 8);
    if ( v12 )
    {
      v13 = *(_WORD *)(v12 + 20);
    }
    else
    {
      v13 = 0;
    }
    if ( i >= v13 )
    {
      goto LABEL_5;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, i);
    if ( *((_DWORD *)PathDescriptor + 6) == (_DWORD)v9
      && *((_DWORD *)PathDescriptor + 4) == LowPart
      && *((_DWORD *)PathDescriptor + 5) == (_DWORD)HighPart )
    {
      break;
    }
  }
  v16 = *((_DWORD *)PathDescriptor + 46);
  if ( v16 == -1 )
  {
LABEL_5:
    WdLogSingleEntry3(3LL, HighPart, LowPart, v9);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 6067;
    return result;
  }
  v17 = 0;
  for ( j = 0; ; ++j )
  {
    v19 = *((_QWORD *)this + 8);
    v20 = v19 ? *(_WORD *)(v19 + 20) : 0;
    if ( j >= v20 )
    {
      break;
    }
    v33 = CCD_TOPOLOGY::GetPathDescriptor(this, j);
    v34 = v17 + 1;
    if ( *((_DWORD *)v33 + 46) != v16 )
    {
      v34 = v17;
    }
    v17 = v34;
  }
  *a4 = v17;
  if ( v17 > v5 )
  {
    return 3221225507LL;
  }
  v21 = operator new[](0x8002uLL, 0x63644356u, POOL_FLAG_PAGED);
  if ( !v21 )
  {
    WdLogSingleEntry0(6LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 6096;
    return result;
  }
  v22 = a5;
  for ( k = 0; ; ++k )
  {
    v24 = *((_QWORD *)this + 8);
    if ( v24 )
    {
      v25 = *(_WORD *)(v24 + 20);
    }
    else
    {
      v25 = 0;
    }
    if ( k >= v25 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
      return 0LL;
    }
    v26 = (const struct _LUID *)CCD_TOPOLOGY::GetPathDescriptor(this, k);
    v27 = v26;
    if ( v26[23].LowPart == v16 )
    {
      break;
    }
LABEL_24:
    ;
  }
  v28 = v26[3].HighPart;
  v29 = v26 + 2;
  v35 = 0;
  v30 = CCD_TOPOLOGY::_QueryMonitorIdStr(v26 + 2, v28, (unsigned __int16 *)v21, 0x4001u, &v35);
  v31 = v30;
  if ( v30 < 0 )
  {
    WdLogSingleEntry4(2LL, v27[2].HighPart, v29->LowPart, (unsigned int)v27[3].HighPart, v30);
    WdLogGlobalForLineNumber = 6115;
    goto LABEL_32;
  }
  Md5Checksum = CcdCreateMd5Checksum((char *)v21, 2 * (unsigned int)v35, (unsigned __int8 *)v22 + 4);
  v31 = Md5Checksum;
  if ( Md5Checksum >= 0 )
  {
    *(_DWORD *)v22 = 1;
    v22 = (struct D3DKMT_HASH *)((char *)v22 + 20);
    goto LABEL_24;
  }
  WdLogSingleEntry4(2LL, v27[2].HighPart, v29->LowPart, (unsigned int)v27[3].HighPart, Md5Checksum);
  WdLogGlobalForLineNumber = 6123;
LABEL_32:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
  return v31;
}
