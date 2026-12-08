/*
 * XREFs of ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ
 * Callers:
 *     ?Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     memset_0
 *     WPP_SF_d
 *     WPP_SF_Sd
 */

__int64 __fastcall CRecycleBinEnumMgr::_NextBin(CRecycleBinEnumMgr *this)
{
  _DWORD *v2; // rax
  unsigned int v3; // edi
  INT_PTR v4; // rdx
  __int64 v5; // rcx
  PVOID Ptr; // rax
  PVOID v7; // rsi
  unsigned int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-248h]
  wchar_t v11[264]; // [rsp+30h] [rbp-238h] BYREF

  while ( 1 )
  {
    v2 = *(_DWORD **)(*((_QWORD *)this + 2) + 120LL);
    if ( v2 )
    {
      LODWORD(v2) = *v2;
    }
    v3 = 1;
    if ( *((_DWORD *)this + 7) >= (int)v2 )
    {
      break;
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
    v4 = *((int *)this + 7);
    v5 = *((_QWORD *)this + 2);
    *((_DWORD *)this + 7) = v4 + 1;
    Ptr = DPA_GetPtr(*(HDPA *)(v5 + 120), v4);
    v7 = Ptr;
    if ( Ptr )
    {
      v8 = (*(__int64 (__fastcall **)(PVOID, _QWORD, char *))(*(_QWORD *)Ptr + 120LL))(
             Ptr,
             *((unsigned int *)this + 6),
             (char *)this + 32);
      v3 = v8;
      if ( !v8 )
      {
        return v3;
      }
      if ( v8 != 1 )
      {
        memset_0(v11, 0, 0x208uLL);
        (*(void (__fastcall **)(PVOID, wchar_t *, __int64))(*(_QWORD *)v7 + 160LL))(v7, v11, 260LL);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
        {
          LODWORD(v10) = v3;
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_329686ce1f3535ceed8afeb327007ece_Traceguids,
            v11,
            v10);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xBu,
        (__int64)&WPP_329686ce1f3535ceed8afeb327007ece_Traceguids,
        *((_DWORD *)this + 7) - 1);
    }
  }
  return v3;
}
