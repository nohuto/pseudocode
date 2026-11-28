/*
 * XREFs of ?TrimDecayedEntries@PositionAdjustmentHistory@@AEAAXXZ @ 0x1804C7170
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804C7160 (-Run@-$CTaskWrapper@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall PositionAdjustmentHistory::TrimDecayedEntries(PositionAdjustmentHistory *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rsi
  ULONGLONG v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 3);
  v4 = TickCount64;
  if ( v3 )
  {
    v5 = v3 - 1;
    v6 = 48 * v3 - 48;
    do
    {
      v7 = *((_QWORD *)this + 2);
      if ( v4 - *(_QWORD *)(v6 + v7 + 40) > 0x3E8 && v5 < *((_QWORD *)this + 3) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v6 + v7));
        v8 = *((_QWORD *)this + 3);
        if ( v5 != v8 - 1 )
          memmove(
            (void *)(v6 + *((_QWORD *)this + 2)),
            (const void *)(v6 + *((_QWORD *)this + 2) + 48),
            48 * (v8 - v5) - 48);
        --*((_QWORD *)this + 3);
      }
      --v5;
      v6 -= 48LL;
      --v3;
    }
    while ( v3 );
  }
}
