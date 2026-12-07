/*
 * XREFs of RtlpHpSetHeapFeatures
 * Callers:
 *     RtlSetGlobalHeapFeatures
 * Callees:
 *     <none>
 */

struct _TEB *__fastcall RtlpHpSetHeapFeatures(unsigned __int64 a1, _DWORD *a2)
{
  int v3; // ecx
  unsigned int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // r9
  struct _TEB *v8; // r11
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  struct _TEB *result; // rax
  struct _TEB *v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r10

  if ( !a1 )
  {
    return result;
  }
  if ( (a1 & 3) != 0 )
  {
    v3 = (a1 & 3) - 1;
    if ( !v3 )
    {
      v4 = RtlpLowFragHeapGlobalFlags & 0xFFFFFFE7 | 0x10;
      goto LABEL_6;
    }
    if ( v3 == 1 )
    {
      v4 = RtlpLowFragHeapGlobalFlags & 0xFFFFFFE7 | 8;
LABEL_6:
      RtlpLowFragHeapGlobalFlags = v4;
      goto LABEL_9;
    }
  }
  v4 = RtlpLowFragHeapGlobalFlags;
LABEL_9:
  if ( (a1 & 0xC) == 0 )
  {
    goto LABEL_15;
  }
  if ( (((unsigned __int8)a1 >> 2) & 3) == 1 )
  {
    v5 = v4 | 0x20;
  }
  else
  {
    if ( (((unsigned __int8)a1 >> 2) & 3) != 2 )
    {
      goto LABEL_15;
    }
    v5 = v4 & 0xFFFFFFDF;
  }
  RtlpLowFragHeapGlobalFlags = v5;
LABEL_15:
  if ( (a1 & 0x30) != 0 )
  {
    if ( (((unsigned __int8)a1 >> 4) & 3) == 1 )
    {
      RtlpHpHeapFeatures |= 2u;
    }
    else if ( (((unsigned __int8)a1 >> 4) & 3) == 2 )
    {
      RtlpHpHeapFeatures &= ~2u;
    }
  }
  if ( (unsigned __int8)a1 < 0x40u )
  {
    goto LABEL_36;
  }
  if ( (unsigned __int8)a1 >> 6 != 1 )
  {
    if ( (unsigned __int8)a1 >> 6 == 2 )
    {
      result = NtCurrentTeb();
      RtlpHpPgSamplingRateMask = -1LL;
      result->HeapPgSamplingCount = 0LL;
      goto LABEL_36;
    }
    if ( (unsigned __int8)a1 >> 6 != 3 )
    {
      goto LABEL_36;
    }
    if ( a2 && *a2 != -1 )
    {
      v6 = *a2 & 0x1F;
      if ( v6 == 31 )
      {
        v7 = -1LL;
      }
      else if ( v6 )
      {
        v7 = (1LL << ((unsigned __int8)v6 + 1)) - 1;
      }
      else
      {
        v7 = 0LL;
      }
      v8 = NtCurrentTeb();
      RtlpHpPgSamplingRateMask = v7;
      if ( v7 == -1 )
      {
        v8->HeapPgSamplingCount = 0LL;
      }
      else
      {
        v9 = v8->RngState[0];
        v10 = v8->RngState[1];
        v11 = v10 + v9;
        v12 = v9 ^ v10;
        v8->RngState[0] = v12 ^ __ROL8__(v9, 24) ^ (v12 << 16);
        v8->RngState[1] = __ROL8__(v12, 37);
        result = NtCurrentTeb();
        result->HeapPgSamplingCount = ((unsigned int)v7 & HIDWORD(v11)) + 1;
      }
      goto LABEL_36;
    }
  }
  v14 = NtCurrentTeb();
  v15 = v14->RngState[0];
  v16 = v14->RngState[1];
  v17 = v16 + v15;
  v18 = v15 ^ v16;
  v14->RngState[0] = v18 ^ __ROL8__(v15, 24) ^ (v18 << 16);
  v14->RngState[1] = __ROL8__(v18, 37);
  result = NtCurrentTeb();
  RtlpHpPgSamplingRateMask = 0x7FFFLL;
  result->HeapPgSamplingCount = (HIDWORD(v17) & 0x7FFF) + 1;
LABEL_36:
  v19 = a1 >> 8;
  if ( (v19 & 3) != 0 )
  {
    if ( (v19 & 3) == 1 )
    {
      RtlpHpHeapFeatures &= ~0x20u;
    }
    else if ( (v19 & 3) == 2 )
    {
      RtlpHpHeapFeatures |= 0x20u;
    }
  }
  return result;
}
