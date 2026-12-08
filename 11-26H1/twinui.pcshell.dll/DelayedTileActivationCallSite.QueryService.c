/*
 * XREFs of ?QueryService@DelayedTileActivationCallSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIOleWindow@@UIShouldSwitchToDesktop@@UIAppActivationUIInfo@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?QueryService@CopyToViewValueSetBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DelayedTileActivationCallSite::QueryService(
        DelayedTileActivationCallSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  void **v6; // r9
  const struct _GUID *v7; // r10
  __int64 v8; // r11
  int CanCastTo; // edi
  _QWORD *v10; // r9
  const struct _GUID *v11; // r10
  const struct _GUID *v12; // r10
  __int64 v13; // r11
  const struct _GUID *v14; // rcx
  int v15; // r8d
  __int64 v17; // rax
  char *v18; // r11
  _DWORD *v19; // rdx
  int v20; // edi
  _QWORD *v21; // r9
  __int64 v22; // r11
  __int64 v23; // rax
  void **v24; // r9
  const struct _GUID *v25; // r10
  __int64 v26; // r11
  const struct _GUID *v27; // r10
  const struct _GUID *v28; // r10
  __int64 v29; // r11
  const struct _GUID *v30; // rcx
  int v31; // r8d

  v4 = 0;
  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1 )
  {
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4;
  }
  if ( !v5 && *((_BYTE *)this + 117) )
  {
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *v6 = (void *)v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      return 0;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite,IServiceProvider,IUpdateViewValueSet,Microsoft::WRL::FtmBase>::CanCastTo(
                  v8,
                  v7,
                  v6);
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(v11, &GUID_00000114_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v12, &GUID_23710692_92e0_4a33_a781_a81596a4cd7d)
        || InlineIsEqualGUID(v14, &GUID_abad189d_9fa3_4278_b3ca_8ca448a88dcb) )
      {
        *v10 = v13;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = v15;
      }
    }
    if ( CanCastTo < 0 )
    {
      return (unsigned int)CanCastTo;
    }
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 8LL))(*v10);
    return (unsigned int)CanCastTo;
  }
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IAppActivationUIInfo.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IAppActivationUIInfo.Data1 )
  {
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IAppActivationUIInfo.Data4;
  }
  if ( v17 || !*((_BYTE *)this + 124) )
  {
    v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ExecuteLogUsage.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ExecuteLogUsage.Revision )
    {
      v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ExecuteLogUsage.SubAuthority;
    }
    if ( !v23 && *((_BYTE *)this + 128) )
    {
      if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *v24 = (void *)v26;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
        return 0;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite,IServiceProvider,IUpdateViewValueSet,Microsoft::WRL::FtmBase>::CanCastTo(
                    v26,
                    v25,
                    v24);
      if ( CanCastTo == -2147467262 )
      {
        if ( InlineIsEqualGUID(v27, &GUID_00000114_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v28, &GUID_23710692_92e0_4a33_a781_a81596a4cd7d)
          || InlineIsEqualGUID(v30, &GUID_abad189d_9fa3_4278_b3ca_8ca448a88dcb) )
        {
          *v10 = v29;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = v31;
        }
      }
      if ( CanCastTo < 0 )
      {
        return (unsigned int)CanCastTo;
      }
      goto LABEL_13;
    }
    return CopyToViewValueSetBase::QueryService(
             (__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this,
             a2,
             a3,
             a4);
  }
  else
  {
    v18 = (char *)this - 8;
    if ( *(_QWORD *)&a3->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a4 = v18;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v18 + 8LL))((char *)this - 8);
    }
    else
    {
      v20 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite,IServiceProvider,IUpdateViewValueSet,Microsoft::WRL::FtmBase>::CanCastTo(
              (__int64)this - 8,
              a3,
              a4);
      if ( v20 == -2147467262 )
      {
        v20 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleWindow,IShouldSwitchToDesktop,IAppActivationUIInfo>::CanCastTo(
                v22 + 80,
                v19,
                v21);
      }
      if ( v20 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 8LL))(*v21);
      }
      return (unsigned int)v20;
    }
    return v4;
  }
}
