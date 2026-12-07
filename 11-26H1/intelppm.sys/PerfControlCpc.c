/*
 * XREFs of PerfControlCpc
 * Callers:
 *     <none>
 * Callees:
 *     ReadIoMemRawEx
 *     WriteIoMemRawEx
 */

void __fastcall PerfControlCpc(__int64 a1, _QWORD *a2, char a3, char a4)
{
  bool v6; // zf
  unsigned __int8 *v7; // r10
  unsigned __int8 *v8; // rsi
  unsigned __int64 IoMemRaw; // rax
  __int64 v10; // r11
  unsigned __int8 v11; // cl
  unsigned __int64 v12; // r9
  _BYTE *v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int8 *v15; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // r11
  unsigned __int8 v18; // cl
  unsigned __int64 v19; // rdx
  unsigned __int8 *v20; // rsi
  unsigned __int64 v21; // rax
  __int64 v22; // r11
  unsigned __int8 v23; // cl
  unsigned __int64 v24; // rdx
  unsigned __int8 *v25; // rsi
  unsigned __int64 v26; // rax
  __int64 v27; // r11
  unsigned __int8 v28; // cl
  unsigned __int64 v29; // rdx
  unsigned __int8 *v30; // rbx
  unsigned __int64 v31; // rax
  __int64 v32; // r10
  __int64 v33; // r11
  unsigned __int8 v34; // cl
  unsigned __int64 v35; // rdx

  if ( a3 || a4 )
  {
    v6 = *(_BYTE *)(a1 + 125) == 0;
    v7 = *(unsigned __int8 **)(a1 + 144);
    *(_QWORD *)(a1 + 80) = *a2;
    if ( !v6 )
    {
      v8 = v7 + 128;
      IoMemRaw = ReadIoMemRawEx((__int64)(v7 + 128));
      v11 = v7[129];
      v12 = IoMemRaw;
      v13 = v7 + 130;
      if ( v11 < 0x40u || *v13 )
      {
        v14 = v12 & ~(((1LL << v11) - 1) << *v13) | (((1LL << v11) - 1) << *v13) & ((unsigned __int64)*(unsigned int *)(v10 + 48) << *v13);
      }
      else
      {
        v14 = *(unsigned int *)(v10 + 48);
      }
      if ( a4 || v14 != v12 )
      {
        WriteIoMemRawEx(v8, v14);
      }
    }
    if ( *(_BYTE *)(a1 + 126) )
    {
      v15 = v7 + 152;
      v16 = ReadIoMemRawEx((__int64)(v7 + 152));
      v18 = v7[153];
      if ( v18 < 0x40u || v7[154] )
      {
        v19 = v16 & ~(((1LL << v18) - 1) << v7[154]) | (((1LL << v18) - 1) << v7[154]) & ((unsigned __int64)*(unsigned int *)(v17 + 52) << v7[154]);
      }
      else
      {
        v19 = *(unsigned int *)(v17 + 52);
      }
      if ( a4 || v19 != v16 )
      {
        WriteIoMemRawEx(v15, v19);
      }
    }
    if ( *(_BYTE *)(a1 + 127) )
    {
      v20 = v7 + 176;
      v21 = ReadIoMemRawEx((__int64)(v7 + 176));
      v23 = v7[177];
      if ( v23 < 0x40u || v7[178] )
      {
        v24 = v21 & ~(((1LL << v23) - 1) << v7[178]) | (((1LL << v23) - 1) << v7[178]) & ((unsigned __int64)*(unsigned int *)(v22 + 56) << v7[178]);
      }
      else
      {
        v24 = *(unsigned int *)(v22 + 56);
      }
      if ( a4 || v24 != v21 )
      {
        WriteIoMemRawEx(v20, v24);
      }
    }
    if ( *(_BYTE *)(a1 + 130) )
    {
      v25 = v7 + 200;
      v26 = ReadIoMemRawEx((__int64)(v7 + 200));
      v28 = v7[201];
      if ( v28 < 0x40u || v7[202] )
      {
        v29 = v26 & ~(((1LL << v28) - 1) << v7[202]) | (((1LL << v28) - 1) << v7[202]) & ((unsigned __int64)*(unsigned int *)(v27 + 60) << v7[202]);
      }
      else
      {
        v29 = *(unsigned int *)(v27 + 60);
      }
      if ( a4 || v29 != v26 )
      {
        WriteIoMemRawEx(v25, v29);
      }
    }
    if ( *(_BYTE *)(a1 + 128) )
    {
      v30 = v7 + 416;
      v31 = ReadIoMemRawEx((__int64)(v7 + 416));
      v34 = *(_BYTE *)(v32 + 417);
      if ( v34 < 0x40u || *(_BYTE *)(v32 + 418) )
      {
        v35 = v31 & ~(((1LL << v34) - 1) << *(_BYTE *)(v32 + 418)) | (((1LL << v34) - 1) << *(_BYTE *)(v32 + 418)) & ((unsigned __int64)*(unsigned int *)(v33 + 64) << *(_BYTE *)(v32 + 418));
      }
      else
      {
        v35 = *(unsigned int *)(v33 + 64);
      }
      if ( a4 || v35 != v31 )
      {
        WriteIoMemRawEx(v30, v35);
      }
    }
  }
}
