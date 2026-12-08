/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  void *v3; // rax
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( a2->Data1 )
  {
    if ( a2->Data1 == -62389853 )
    {
      if ( *(_DWORD *)&a2->Data2 == 298789801
        && *(_DWORD *)a2->Data4 == -1442829918
        && *(_DWORD *)&a2->Data4[4] == 1383283968 )
      {
        *a3 = (void *)a1;
        CanCastTo = 0;
        goto LABEL_15;
      }
    }
    else if ( a2->Data1 == 1834041537 )
    {
      if ( *(_DWORD *)&a2->Data2 == 298742838
        && *(_DWORD *)a2->Data4 == -1442827136
        && *(_DWORD *)&a2->Data4[4] == -100048896 )
      {
        v3 = (void *)(a1 + 40);
        goto LABEL_25;
      }
    }
    else if ( a2->Data1 == 774015907
           && *(_DWORD *)&a2->Data2 == 1131997733
           && *(_DWORD *)a2->Data4 == 1960162967
           && *(_DWORD *)&a2->Data4[4] == 1453583354 )
    {
      v3 = (void *)(a1 + 48);
LABEL_25:
      *a3 = v3;
      CanCastTo = 0;
      goto LABEL_14;
    }
LABEL_12:
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(a1 + 56), a2, a3);
    if ( CanCastTo == -2147467262 )
    {
      CanCastTo = -2147467262;
    }
LABEL_14:
    if ( CanCastTo < 0 )
    {
      return (unsigned int)CanCastTo;
    }
LABEL_15:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  if ( *(_DWORD *)&a2->Data2 || *(_DWORD *)a2->Data4 != 192 || *(_DWORD *)&a2->Data4[4] != 1174405120 )
  {
    goto LABEL_12;
  }
  *a3 = (void *)a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
