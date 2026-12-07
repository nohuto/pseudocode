/*
 * XREFs of GreMarkDCUnreadable
 * Callers:
 *     InitUserScreen
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 */

void __fastcall GreMarkDCUnreadable(HDC a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5[9]; // [rsp+20h] [rbp-48h] BYREF
  _ERESOURCE *v6; // [rsp+78h] [rbp+10h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(&v6);
  DCOBJA::DCOBJA((DCOBJA *)v5, a1);
  if ( v5[0] )
  {
    *(_DWORD *)(*((_QWORD *)v5[0] + 62) + 112LL) |= 0x10000000u;
    v2 = *((_QWORD *)v5[0] + 6);
    *(_DWORD *)(v2 + 172) |= 0x10000000u;
    *(_DWORD *)(v2 + 180) |= 0x10000000u;
  }
  DCOBJA::~DCOBJA(v5);
  SEMOBJ<20>::vUnlock(&v6, v3, v4);
}
