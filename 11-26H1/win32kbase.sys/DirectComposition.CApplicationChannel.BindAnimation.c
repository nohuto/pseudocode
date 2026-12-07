/*
 * XREFs of ?BindAnimation@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCBaseAnimation@2@@Z
 * Callers:
 *     ?SetResourceAnimationProperty@CApplicationChannel@DirectComposition@@QEAAJIUDCOMPOSITION_PROPERTY_ID@@I@Z
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?CheckAndAddHandoff@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCBaseAnimation@2@PEAVCAnimationBinding@2@@Z
 *     ?Create@CAnimationBinding@DirectComposition@@SAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCBaseAnimation@2@PEAPEAV12@@Z
 *     ?DeleteAddingBinding@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationBinding@2@@Z
 *     ?DiscardRemovingBinding@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationBinding@2@@Z
 *     ?Initialize@CAnimationBinding@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCBaseAnimation@2@@Z
 *     ?NewRemovingBinding@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationBinding@2@@Z
 *     ?Reassign@CAnimationBinding@DirectComposition@@QEAAXPEAVCBaseAnimation@2@PEAVCApplicationChannel@2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::BindAnimation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct DirectComposition::CBaseAnimation *a4)
{
  __int64 v4; // rax
  _QWORD *v5; // rsi
  __int64 v6; // rdi
  __int64 v8; // r15
  int v11; // ecx
  bool v12; // zf
  __int64 v13; // rax
  unsigned int v14; // r13d
  _QWORD *v15; // r12
  __int64 (__fastcall ***v16)(_QWORD); // rcx
  DirectComposition::CResourceMarshaler *v17; // rax
  _QWORD *v19; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a2 + 40);
  v5 = 0LL;
  v6 = 0LL;
  v8 = 0LL;
  while ( v4 )
  {
    if ( *(_DWORD *)(v4 + 12) != a3 )
    {
      goto LABEL_10;
    }
    v11 = *(_DWORD *)(v4 + 8);
    if ( (v11 & 1) != 0 )
    {
      v5 = (_QWORD *)v4;
      break;
    }
    if ( (v11 & 2) != 0 )
    {
      v6 = v4;
      v12 = v8 == 0;
    }
    else
    {
      if ( (v11 & 4) == 0 )
      {
        goto LABEL_10;
      }
      v8 = v4;
      v12 = v6 == 0;
    }
    if ( !v12 )
    {
      break;
    }
LABEL_10:
    v4 = *(_QWORD *)(v4 + 32);
  }
  v13 = (__int64)v5;
  if ( !v5 )
  {
    v13 = v6;
  }
  v14 = DirectComposition::CApplicationChannel::CheckAndAddHandoff(
          (_SLIST_HEADER *)a1,
          a2,
          a3,
          (__int64 (__fastcall ***)(_QWORD))a4,
          v13);
  if ( (v14 & 0x80000000) != 0 )
  {
    return v14;
  }
  if ( v6 )
  {
    goto LABEL_29;
  }
  if ( v5 && (struct DirectComposition::CBaseAnimation *)v5[3] != a4
    || v8 && *(struct DirectComposition::CBaseAnimation **)(v8 + 24) != a4 )
  {
LABEL_22:
    v15 = *(_QWORD **)(a1 + 376);
    v19 = 0LL;
    if ( v15 )
    {
      *(_QWORD *)(a1 + 376) = 0LL;
      DirectComposition::CAnimationBinding::Initialize((__int64)v15, a2, a3, (__int64)a4);
    }
    else
    {
      v14 = DirectComposition::CAnimationBinding::Create(a2, a3, (__int64)a4, &v19);
      if ( (v14 & 0x80000000) != 0 )
      {
        return v14;
      }
      v15 = v19;
    }
    if ( *(int *)(a1 + 24) > 2 )
    {
      *v15 = 0LL;
    }
    else
    {
      *v15 = *(_QWORD *)(a1 + 512);
      *(_QWORD *)(a1 + 512) = v15;
    }
LABEL_29:
    if ( !v5 )
    {
      if ( v8 )
      {
        goto LABEL_33;
      }
      goto LABEL_36;
    }
LABEL_30:
    if ( (struct DirectComposition::CBaseAnimation *)v5[3] != a4 )
    {
      DirectComposition::CApplicationChannel::NewRemovingBinding((DirectComposition::CApplicationChannel *)a1, v5);
    }
    return v14;
  }
  if ( v5 )
  {
    goto LABEL_30;
  }
  if ( !v8 )
  {
    goto LABEL_22;
  }
LABEL_33:
  if ( *(struct DirectComposition::CBaseAnimation **)(v8 + 24) == a4 )
  {
    DirectComposition::CApplicationChannel::DiscardRemovingBinding(
      (struct DirectComposition::CAnimationBinding ***)a1,
      (struct DirectComposition::CAnimationBinding **)v8);
    v16 = *(__int64 (__fastcall ****)(_QWORD))(v8 + 24);
    *(_DWORD *)(v8 + 8) = *(_DWORD *)(v8 + 8) & 0xFFFFFFFA | 1;
    v17 = (DirectComposition::CResourceMarshaler *)(**v16)(v16);
    DirectComposition::CResourceMarshaler::AddRef(v17);
    if ( v6 )
    {
      DirectComposition::CApplicationChannel::DeleteAddingBinding(
        (struct DirectComposition::CAnimationBinding ***)a1,
        (struct DirectComposition::CAnimationBinding **)v6);
    }
    return v14;
  }
LABEL_36:
  if ( v6 && *(struct DirectComposition::CBaseAnimation **)(v6 + 24) != a4 )
  {
    DirectComposition::CAnimationBinding::Reassign(
      (DirectComposition::CAnimationBinding *)v6,
      a4,
      (RTL_GENERIC_TABLE *)a1);
  }
  return v14;
}
