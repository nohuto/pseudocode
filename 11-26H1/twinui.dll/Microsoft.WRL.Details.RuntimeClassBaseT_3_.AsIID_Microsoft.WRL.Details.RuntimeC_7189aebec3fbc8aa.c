/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIAppCrusherPopup@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIAppCrusherPopup@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAppCrusherPopup@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  struct _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  GUID *v6; // rdx
  struct _GUID *v7; // rcx
  struct _GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  struct _GUID *v12; // rcx
  struct _GUID *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID((struct _GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v7, v6) || InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v9 = v10;
      v11 = 0;
      goto LABEL_12;
    }
    if ( !InlineIsEqualGUID(v12, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      if ( !InlineIsEqualGUID(v13, &GUID_efb51c16_e408_473b_9f7f_ee0ffe8a9888) )
      {
        v11 = -2147467262;
        v10 = 0LL;
LABEL_11:
        if ( v11 < 0 )
        {
          return (unsigned int)v11;
        }
LABEL_12:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        return (unsigned int)v11;
      }
      v10 = v15 + 8;
    }
    *v14 = v10;
    v11 = 0;
    goto LABEL_11;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
