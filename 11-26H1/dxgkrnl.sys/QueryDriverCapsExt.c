/*
 * XREFs of ?QueryDriverCapsExt@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRIVERCAPS_EXT@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall QueryDriverCapsExt(struct DXGADAPTER *a1, struct _D3DKMT_DRIVERCAPS_EXT *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edi
  _QWORD *v9; // rax
  __int64 v11; // rdx
  UINT Value; // ecx
  UINT v13; // eax
  UINT v14; // ecx
  _BYTE v15[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, a1, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v15, 0LL);
  v8 = v4;
  if ( v4 >= 0 )
  {
    v11 = *((_QWORD *)a1 + 404);
    Value = a2->Value;
    if ( v11 )
    {
      v13 = Value ^ ((unsigned __int8)Value ^ (unsigned __int8)(*(_DWORD *)(v11 + 24) >> 1)) & 1;
      a2->Value = v13;
      v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(*(_DWORD *)(v11 + 24) >> 5)) & 2;
    }
    else
    {
      v14 = Value & 0xFFFFFFFC;
    }
    a2->Value = v14;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
    return 0LL;
  }
  else
  {
    if ( v4 == -1073741130 )
    {
      v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5, v7);
      v8 = 0;
      v9[3] = a1;
      v9[4] = *((int *)a1 + 104);
      v9[5] = *((unsigned int *)a1 + 103);
      WdLogGlobalForLineNumber = 2519;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
    return v8;
  }
}
