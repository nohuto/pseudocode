/*
 * XREFs of RtlFindClearBitsEx
 * Callers:
 *     MiCheckProcessorPteCache
 *     MiFindEmptyAddressRange
 *     MiObtainDynamicVa
 *     MiReservePtes
 *     MiSelectRelocationStartHint
 *     RtlFindClearBitsAndSetEx
 *     RtlpHpFixedVsAllocate
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlFindClearBitsEx(_KTIMER *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v4; // rax
  unsigned __int64 v8; // rdx
  struct _LIST_ENTRY *Flink; // r12
  unsigned __int64 v10; // r14
  char *v11; // rsi
  unsigned __int64 *v12; // r8
  __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned int v17; // edi
  unsigned __int64 *v18; // r15
  bool v19; // zf
  __int64 v20; // rdx
  unsigned int v21; // ebp
  unsigned __int64 v22; // rdi
  unsigned __int64 *v23; // rdi
  unsigned __int64 *v24; // rdi
  unsigned __int64 v25; // rcx
  unsigned int v26; // esi
  unsigned __int64 *v27; // rcx
  unsigned __int64 *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  unsigned int v32; // ecx
  unsigned __int64 v33; // rbp
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx

  v3 = *(_QWORD *)&a1->Header.Lock;
  v4 = 0LL;
  if ( a3 < *(_QWORD *)&a1->Header.Lock )
  {
    v4 = a3;
  }
  if ( !a2 )
  {
    return v4 & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v8 = v3 - 1;
  Flink = a1->Header.WaitListHead.Flink;
  while ( 1 )
  {
    if ( v8 - v4 + 1 < a2 )
    {
LABEL_12:
      v14 = -1LL;
      goto LABEL_13;
    }
    v10 = v8 - a2 + 1;
    v11 = (char *)Flink + 8 * (v10 >> 6);
    v12 = (unsigned __int64 *)Flink + (v4 >> 6);
    v13 = *v12 | ((1LL << v4) - 1);
    if ( a2 > 0x7F )
    {
      v24 = (unsigned __int64 *)(v11 + 8);
      if ( (v10 & 0x3F) == 0 )
      {
        v24 = (unsigned __int64 *)Flink + ((v8 - a2 + 1) >> 6);
      }
      if ( v13 )
      {
        if ( *++v12 )
        {
          goto LABEL_45;
        }
        _BitScanReverse64(&v25, v13);
        v26 = 63 - v25;
      }
      else
      {
        v26 = 0;
      }
      while ( 1 )
      {
        v14 = (((char *)v12 - (char *)Flink) >> 3 << 6) - v26;
        if ( v14 > v10 )
        {
          goto LABEL_12;
        }
        v27 = &v12[(a2 - v26) >> 6];
        while ( ++v12 != v27 )
        {
          if ( *v12 )
          {
            goto LABEL_45;
          }
        }
        if ( (((_BYTE)a2 - (_BYTE)v26) & 0x3F) == 0 )
        {
          goto LABEL_19;
        }
        v19 = !_BitScanForward64((unsigned __int64 *)&v30, *v12);
        if ( v19 )
        {
          LODWORD(v30) = 64;
        }
        if ( (unsigned int)v30 >= (((_BYTE)a2 - (_BYTE)v26) & 0x3Fu) )
        {
          goto LABEL_19;
        }
        do
        {
LABEL_45:
          if ( v12 > v24 )
          {
            goto LABEL_12;
          }
          v28 = v12++;
        }
        while ( *v12 );
        v19 = !_BitScanReverse64((unsigned __int64 *)&v29, *v28);
        if ( v19 )
        {
          v26 = 64;
        }
        else
        {
          v26 = 63 - v29;
        }
      }
    }
    if ( a2 >= 0x40 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v23 = v12;
            if ( v13 >= 0 )
            {
              break;
            }
            if ( ++v12 > (unsigned __int64 *)v11 )
            {
              goto LABEL_12;
            }
            v13 = *v12;
          }
          v19 = !_BitScanReverse64((unsigned __int64 *)&v31, v13);
          if ( v19 )
          {
            v32 = 64;
          }
          else
          {
            v32 = 63 - v31;
          }
          v14 = (((char *)v12 - (char *)Flink) >> 3 << 6) - v32 + 64;
          if ( v14 > v10 )
          {
            goto LABEL_12;
          }
          v33 = a2 - v32;
          if ( a2 == v32 )
          {
            goto LABEL_19;
          }
          v13 = v12[1];
          ++v12;
          if ( v33 >= 0x40 )
          {
            break;
          }
LABEL_66:
          v19 = !_BitScanForward64(&v34, v13);
          if ( v19 )
          {
            v34 = 64LL;
          }
          if ( v34 >= v33 )
          {
            goto LABEL_19;
          }
        }
        if ( !v13 )
        {
          v33 -= 64LL;
          if ( !v33 )
          {
            goto LABEL_19;
          }
          v13 = v23[2];
          v12 = v23 + 2;
          goto LABEL_66;
        }
      }
    }
    if ( a2 > 1 )
    {
      v17 = 0;
      v18 = (unsigned __int64 *)Flink + (v8 >> 6);
      while ( v13 != -1 )
      {
LABEL_24:
        v19 = !_BitScanForward64((unsigned __int64 *)&v20, v13);
        if ( v19 )
        {
          LODWORD(v20) = 64;
        }
        if ( v17 + (unsigned int)v20 >= a2 )
        {
          v16 = -(__int64)v17;
          goto LABEL_18;
        }
        v21 = a2;
        v22 = ~v13;
        while ( 1 )
        {
          v22 &= v22 >> (v21 >> 1);
          if ( !v22 )
          {
            break;
          }
          v21 -= v21 >> 1;
          if ( v21 <= 1 )
          {
            _BitScanForward64((unsigned __int64 *)&v16, v22);
            goto LABEL_18;
          }
        }
        if ( v12 == v18 )
        {
          goto LABEL_12;
        }
        v19 = !_BitScanReverse64((unsigned __int64 *)&v35, v13);
        v13 = v12[1];
        if ( v19 )
        {
          ++v12;
          v17 = 64;
        }
        else
        {
          v17 = 63 - v35;
          ++v12;
        }
      }
      while ( 1 )
      {
        if ( ++v12 > (unsigned __int64 *)v11 )
        {
          goto LABEL_12;
        }
        v13 = *v12;
        if ( *v12 != -1LL )
        {
          v17 = 0;
          goto LABEL_24;
        }
      }
    }
    while ( v13 == -1 )
    {
      if ( ++v12 > (unsigned __int64 *)v11 )
      {
        goto LABEL_12;
      }
      v13 = *v12;
    }
    _BitScanForward64((unsigned __int64 *)&v16, ~v13);
LABEL_18:
    v14 = (((char *)v12 - (char *)Flink) >> 3 << 6) + v16;
    if ( v14 > v10 )
    {
      v14 = -1LL;
    }
    else
    {
LABEL_19:
      if ( v14 != -1LL )
      {
        return v14;
      }
    }
LABEL_13:
    if ( !v4 )
    {
      return v14;
    }
    v15 = a2 + a3;
    if ( a2 + a3 > v3 )
    {
      v15 = v3;
    }
    v8 = v15 - 1;
    v4 = 0LL;
  }
}
