/*
 * XREFs of ?Escape@DXGDEVICE@@QEAAJPEAU_D3DKMT_DEVICE_ESCAPE@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::Escape(ADAPTER_RENDER **this, struct _D3DKMT_DEVICE_ESCAPE *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 Type; // rdx
  struct _KTHREAD **Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // rax
  D3DKMT_HANDLE v11; // ecx
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // ecx
  int v15; // ecx
  _EX_RUNDOWN_REF *v16; // rdx
  unsigned int v17; // eax
  _BYTE v18[40]; // [rsp+50h] [rbp-28h] BYREF
  _EX_RUNDOWN_REF *v19; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5490;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      5490LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Type = a2->Type;
  if ( !(_DWORD)Type )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v3, Type);
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v18, Current);
    v10 = DXGPROCESS::GetCurrent(v9, v8);
    v11 = (a2->VidPnFromAllocation.hPrimaryAllocation >> 6) & 0xFFFFFF;
    if ( v11 < *((_DWORD *)v10 + 74) )
    {
      v12 = *((_QWORD *)v10 + 35);
      v13 = 2LL * v11;
      v14 = *(_DWORD *)(v12 + 16LL * v11 + 8);
      if ( a2->VidPnFromAllocation.hPrimaryAllocation >> 30 == ((v14 >> 5) & 3) && (v14 & 0x2000) == 0 )
      {
        v15 = v14 & 0x1F;
        if ( v15 )
        {
          if ( v15 == 5 )
          {
            v16 = *(_EX_RUNDOWN_REF **)(v12 + 8 * v13);
            goto LABEL_14;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v16 = 0LL;
LABEL_14:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v19, v16);
    if ( v19 )
    {
      v17 = *(_DWORD *)(v19[6].Count + 4);
      if ( (v17 & 0x2003) != 0 )
      {
        a2->VidPnFromAllocation.VidPnSourceId = (v17 >> 6) & 0xF;
      }
      else
      {
        v4 = -1073741811;
        WdLogSingleEntry2(3LL, a2->VidPnFromAllocation.hPrimaryAllocation, -1073741811LL);
        WdLogGlobalForLineNumber = 5517;
      }
    }
    else
    {
      v4 = -1073741811;
      WdLogSingleEntry2(3LL, a2->VidPnFromAllocation.hPrimaryAllocation, -1073741811LL);
      WdLogGlobalForLineNumber = 5507;
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v19);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    return v4;
  }
  if ( (_DWORD)Type == 1 )
  {
    return 3221225659LL;
  }
  v4 = -1073741811;
  WdLogSingleEntry2(3LL, Type, -1073741811LL);
  WdLogGlobalForLineNumber = 5537;
  return v4;
}
