/*
 * XREFs of ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ @ 0x1801DEFB8
 * Callers:
 *     ?Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x1801DAC70 (-Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     WPP_SF_Sd @ 0x18027DC10 (WPP_SF_Sd.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _BYTE v10[528]; // [rsp+30h] [rbp-238h] BYREF

  while ( 1 )
  {
    v2 = *(_DWORD **)(*((_QWORD *)this + 2) + 120LL);
    if ( v2 )
      LODWORD(v2) = *v2;
    v3 = 1;
    if ( *((_DWORD *)this + 7) >= (int)v2 )
      break;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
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
        return v3;
      if ( v8 != 1 )
      {
        memset_0(v10, 0, 0x208uLL);
        (*(void (__fastcall **)(PVOID, _BYTE *, __int64))(*(_QWORD *)v7 + 160LL))(v7, v10, 260LL);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            10,
            (unsigned int)&WPP_329686ce1f3535ceed8afeb327007ece_Traceguids,
            (unsigned int)v10,
            v3);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_329686ce1f3535ceed8afeb327007ece_Traceguids,
        (unsigned int)(*((_DWORD *)this + 7) - 1));
    }
  }
  return v3;
}
