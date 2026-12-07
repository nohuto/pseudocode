/*
 * XREFs of PerfControlCpcSingleRegister
 * Callers:
 *     <none>
 * Callees:
 *     PerformanceFromPercentage
 *     ReadIoMemRawEx
 *     WriteIoMemRawEx
 */

void __fastcall PerfControlCpcSingleRegister(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  _BYTE *v8; // rbx
  unsigned __int64 IoMemRaw; // r11
  unsigned __int8 v10; // cl
  unsigned __int64 v11; // rax
  char v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned __int64 v15; // rax
  char v16; // r9
  __int64 v17; // r10
  __int64 v18; // r11
  unsigned __int64 v19; // rax
  char v20; // r9
  __int64 v21; // r10
  __int64 v22; // r11
  unsigned __int8 v23; // cl
  unsigned int v24; // r8d

  if ( a3 || a4 )
  {
    v6 = *(_DWORD *)(a2 + 28);
    v7 = *(_DWORD *)(a2 + 24);
    v8 = *(_BYTE **)(a1 + 144);
    *(_QWORD *)(a1 + 80) = *(_QWORD *)a2;
    IoMemRaw = ReadIoMemRawEx(a1 + 152);
    if ( *(_BYTE *)(a1 + 125) )
    {
      v10 = v8[129];
      if ( *(_BYTE *)(a2 + 72) )
      {
        if ( v10 < 0x40u || v8[130] )
        {
          IoMemRaw &= ~(((1LL << v10) - 1) << v8[130]);
        }
        else
        {
          IoMemRaw = 0LL;
        }
      }
      else if ( v10 < 0x40u || v8[130] )
      {
        IoMemRaw = IoMemRaw & ~(((1LL << v10) - 1) << v8[130]) | (((1LL << v10) - 1) << v8[130]) & (*(_QWORD *)a2 << v8[130]);
      }
      else
      {
        IoMemRaw = *(_QWORD *)a2;
      }
    }
    if ( *(_BYTE *)(a1 + 126) )
    {
      if ( v8[153] < 0x40u || v8[154] )
      {
        v11 = PerformanceFromPercentage(a1, v7);
        IoMemRaw = v14 & ~v13 | v13 & (v11 << v12);
      }
      else
      {
        IoMemRaw = PerformanceFromPercentage(a1, v7);
      }
    }
    if ( *(_BYTE *)(a1 + 127) )
    {
      if ( v8[177] < 0x40u || v8[178] )
      {
        v15 = PerformanceFromPercentage(a1, v6);
        IoMemRaw = v18 & ~v17 | v17 & (v15 << v16);
      }
      else
      {
        IoMemRaw = PerformanceFromPercentage(a1, v6);
      }
    }
    if ( *(_BYTE *)(a1 + 130) )
    {
      if ( v8[201] < 0x40u || v8[202] )
      {
        v19 = PerformanceFromPercentage(a1, *(_DWORD *)(a2 + 32));
        IoMemRaw = v22 & ~v21 | v21 & (v19 << v20);
      }
      else
      {
        IoMemRaw = PerformanceFromPercentage(a1, *(_DWORD *)(a2 + 32));
      }
    }
    if ( *(_BYTE *)(a1 + 128) )
    {
      v23 = v8[417];
      v24 = 255 * *(_DWORD *)(a2 + 36) / 0x64u;
      if ( v23 < 0x40u || v8[418] )
      {
        IoMemRaw = IoMemRaw & ~(((1LL << v23) - 1) << v8[418]) | (((1LL << v23) - 1) << v8[418]) & ((unsigned __int64)v24 << v8[418]);
      }
      else
      {
        IoMemRaw = v24;
      }
    }
    WriteIoMemRawEx((unsigned __int8 *)(a1 + 152), IoMemRaw);
  }
}
