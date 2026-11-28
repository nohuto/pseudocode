/*
 * XREFs of ?MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140081178
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A688 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400809F8 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x1400228C0 (WlSecureDesktop_midl_user_allocate.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall MprModifyToEmptyPassword(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, void **a3, unsigned int *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rsi
  _OWORD *v10; // rax
  bool v11; // zf
  _OWORD *v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rbx

  v8 = 13;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
  }
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
  if ( v9 && *(_QWORD *)(v9 + 16) )
  {
    v10 = WlSecureDesktop_midl_user_allocate(*(unsigned int *)(v9 + 8));
    v11 = a2 == 0;
    v12 = v10;
    if ( v11 )
    {
      if ( !v10 )
      {
LABEL_9:
        v8 = 14;
        goto LABEL_15;
      }
      memset_0(v10, 0, *(unsigned int *)(v9 + 8));
      v13 = *(_QWORD *)(v9 + 16);
      *v12 = *(_OWORD *)v13;
      v12[1] = *(_OWORD *)(v13 + 16);
      v12[2] = *(_OWORD *)(v13 + 32);
      *((_QWORD *)v12 + 6) = *(_QWORD *)(v13 + 48);
      memcpy_0(
        (char *)v12 + *((_QWORD *)v12 + 2),
        (const void *)(v13 + *((_QWORD *)v12 + 2)),
        *((unsigned __int16 *)v12 + 4));
      memcpy_0(
        (char *)v12 + *((_QWORD *)v12 + 4),
        (const void *)(v13 + *((_QWORD *)v12 + 4)),
        *((unsigned __int16 *)v12 + 12));
      *((_WORD *)v12 + 20) = 0;
      *a3 = *(void **)(v9 + 16);
      *a4 = *(_DWORD *)(v9 + 8);
      *(_QWORD *)(v9 + 16) = v12;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
        v8 = 0;
    }
    else
    {
      if ( !v10 )
        goto LABEL_9;
      memset_0(v10, 0, *(unsigned int *)(v9 + 8));
      v14 = *(_QWORD *)(v9 + 16);
      *v12 = *(_OWORD *)v14;
      v12[1] = *(_OWORD *)(v14 + 16);
      v12[2] = *(_OWORD *)(v14 + 32);
      v12[3] = *(_OWORD *)(v14 + 48);
      v12[4] = *(_OWORD *)(v14 + 64);
      memcpy_0(
        (char *)v12 + *((_QWORD *)v12 + 2),
        (const void *)(v14 + *((_QWORD *)v12 + 2)),
        *((unsigned __int16 *)v12 + 4));
      memcpy_0(
        (char *)v12 + *((_QWORD *)v12 + 4),
        (const void *)(v14 + *((_QWORD *)v12 + 4)),
        *((unsigned __int16 *)v12 + 12));
      *((_WORD *)v12 + 20) = 0;
      *((_WORD *)v12 + 28) = 0;
      *((_BYTE *)v12 + 72) = *(_BYTE *)(v14 + 72);
      *a3 = *(void **)(v9 + 16);
      *a4 = *(_DWORD *)(v9 + 8);
      *(_QWORD *)(v9 + 16) = v12;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
        v8 = 0;
    }
  }
LABEL_15:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids, v8);
  }
  return v8;
}
