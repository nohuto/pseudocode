/*
 * XREFs of ndisEtwCaptureMiniportFilterList
 * Callers:
 *     ndisEtwWriteMiniportRundown
 * Callees:
 *     ?GetActualBindingState@BindState@Ndis@@QEAA?AW4BINDING_ENABLED_OR_DISABLED@@XZ
 *     ?GetActualPauseState@BindState@Ndis@@QEAA?AW4PAUSE_OR_RESTART@@XZ
 *     ?GetBindSources@BindState@Ndis@@QEBAKXZ
 *     ?GetPauseReasons@BindState@Ndis@@QEBAKXZ
 *     ?GetUnbindReasons@BindState@Ndis@@QEBAKXZ
 *     ?reserve@?$KArray@UEtwFilterBind@@$00@Rtl@@QEAA_N_K@Z
 *     ?reset@?$KArray@_W$00@Rtl@@AEAAXXZ
 *     ?resize@?$KArray@UEtwFilterBind@@$00@Rtl@@QEAA_N_K@Z
 */

__int64 __fastcall ndisEtwCaptureMiniportFilterList(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  __int64 v6; // rax
  char *v7; // rbp
  unsigned __int64 v8; // rsi
  __int64 v9; // r12
  unsigned __int64 v10; // r13
  int v11; // r15d
  Ndis::BindState **v12; // r14
  char *m_AdditionalContext; // rcx
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+80h] [rbp+18h]

  Rtl::KArray<EtwFilterBind,1>::resize(a2, 0LL);
  v4 = *(unsigned int *)(a1 + 5036);
  v15 = 0LL;
  P = 0LL;
  if ( Rtl::KArray<EtwFilterBind,1>::reserve((unsigned int *)&v15, v4) )
  {
    v6 = *(unsigned int *)(a1 + 5036);
    v7 = (char *)P;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = HIDWORD(v15);
    v17 = v6;
    while ( v8 != v6 )
    {
      if ( v8 >= *(unsigned int *)(a1 + 5036) )
      {
        goto LABEL_14;
      }
      v12 = (Ndis::BindState **)(*(_QWORD *)(a1 + 5040) + 8 * v8);
      if ( *v12 )
      {
        Rtl::KArray<EtwFilterBind,1>::resize((__int64)&v15, v10 + 1);
        v11 = HIDWORD(v15);
        if ( v10 >= HIDWORD(v15) )
        {
LABEL_14:
          __fastfail(5u);
        }
        v7 = (char *)P;
        m_AdditionalContext = (char *)(*v12)[1].m_AdditionalContext;
        if ( m_AdditionalContext )
        {
          *(_OWORD *)((char *)P + v9) = *(_OWORD *)(m_AdditionalContext + 24);
        }
        *(_DWORD *)&v7[v9 + 16] = (*v12)[1].m_LastErrorCode;
        LOBYTE(v14) = Ndis::BindState::GetActualBindingState(*v12);
        *(_DWORD *)&v7[v9 + 20] = v14;
        *(_DWORD *)&v7[v9 + 24] = Ndis::BindState::GetActualPauseState(*v12);
        *(_DWORD *)&v7[v9 + 28] = Ndis::BindState::GetBindSources(*v12);
        *(_DWORD *)&v7[v9 + 32] = Ndis::BindState::GetUnbindReasons(*v12);
        ++v10;
        *(_DWORD *)&v7[v9 + 36] = Ndis::BindState::GetPauseReasons(*v12);
        *(_DWORD *)&v7[v9 + 40] = (*v12)->m_LastErrorCode;
        v9 += 44LL;
      }
      v6 = v17;
      ++v8;
    }
    Rtl::KArray<wchar_t,1>::reset((_QWORD *)a2);
    *(_DWORD *)a2 = v15;
    v15 = 0LL;
    *(_QWORD *)(a2 + 8) = v7;
    *(_DWORD *)(a2 + 4) = v11;
    P = 0LL;
    Rtl::KArray<wchar_t,1>::reset(&v15);
    return 0LL;
  }
  else
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 'rrAK');
    }
    return 2LL;
  }
}
