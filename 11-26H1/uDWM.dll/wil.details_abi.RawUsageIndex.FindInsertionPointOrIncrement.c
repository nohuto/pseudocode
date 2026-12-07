/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 *     memcmp_0
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  char v6; // di
  int v7; // esi
  unsigned __int8 *v9; // r14
  unsigned __int64 v12; // rdx
  size_t v13; // rsi
  unsigned __int8 *v14; // rbx
  unsigned __int8 *v15; // rax
  unsigned __int8 *v17; // r8
  char *v18; // rax
  unsigned int i; // ebx
  unsigned __int8 *v20; // r8
  const void *v21; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v22; // [rsp+38h] [rbp-18h]
  void *Buf2[2]; // [rsp+40h] [rbp-10h]
  unsigned __int8 *v24; // [rsp+80h] [rbp+30h] BYREF

  v6 = 0;
  LOWORD(v21) = *((_WORD *)this + 3);
  v7 = -1;
  BYTE2(v21) = *((_BYTE *)this + 8);
  v9 = a3;
  HIDWORD(v21) = 0;
  v22 = 0;
  *(_OWORD *)Buf2 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v12 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v12);
    }
    v13 = Size;
    v14 = &v9[*((_QWORD *)this + 2) * *((unsigned int *)a2 + 1)];
    v15 = wil::details_abi::RawUsageIndex::LowerBound(this, v9, *((unsigned int *)a2 + 1), a4, Size);
    v9 = v15;
    if ( v15 >= v14 )
    {
      return v9;
    }
    v17 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v24 = v15;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v21, &v24, v17);
    if ( v13 == v22 )
    {
      v7 = memcmp_0(a4, Buf2[1], v13);
    }
    else
    {
      v7 = v13 - v22;
    }
  }
  else
  {
    for ( i = 0; i < *((_DWORD *)a2 + 1); ++i )
    {
      v20 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v24 = v9;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v21, &v24, v20) )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount(a2, i);
        break;
      }
      v7 = wil::details_abi::UsageIndexProperty::Compare(&v21, a4, Size);
      if ( v7 <= 0 )
      {
        break;
      }
      v9 = v24;
    }
  }
  if ( v7 )
  {
    return v9;
  }
  if ( BYTE2(v21) )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v21, a6 + HIDWORD(v21));
    v18 = (char *)this + 56;
LABEL_19:
    v6 = 1;
    goto LABEL_20;
  }
  v18 = (char *)this + 56;
  if ( *((_BYTE *)this + 56) )
  {
    goto LABEL_19;
  }
LABEL_20:
  *v18 = v6;
  return 0LL;
}
