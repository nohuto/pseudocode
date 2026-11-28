/*
 * XREFs of ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x140044F7C
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140026850 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140031C00 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x14003B2C0 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::SkipValues(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  unsigned __int8 *v4; // rbx
  unsigned __int64 v7; // rax
  unsigned int v8; // esi
  __int16 v10; // [rsp+20h] [rbp-48h] BYREF
  char v11; // [rsp+22h] [rbp-46h]
  int v12; // [rsp+24h] [rbp-44h]
  __int16 v13; // [rsp+28h] [rbp-40h]
  __int128 v14; // [rsp+30h] [rbp-38h]
  unsigned __int8 *v15; // [rsp+80h] [rbp+18h] BYREF

  v15 = a3;
  v4 = a3;
  if ( *((_QWORD *)this + 2) )
  {
    v7 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v7 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v7, (__int64)a3, a4);
    v4 += *((_QWORD *)this + 2) * *((unsigned int *)a2 + 1);
  }
  else
  {
    v8 = 0;
    v10 = *((_WORD *)this + 3);
    v11 = *((_BYTE *)this + 8);
    v12 = 0;
    v13 = 0;
    v14 = 0LL;
    if ( *((_DWORD *)a2 + 1) )
    {
      do
      {
        if ( !wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v10,
                &v15,
                *((unsigned __int8 **)this + 4),
                a4) )
          break;
        ++v8;
      }
      while ( v8 < *((_DWORD *)a2 + 1) );
      v4 = v15;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v8, (__int64)a3, a4);
  }
  return v4;
}
