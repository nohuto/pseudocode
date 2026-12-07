/*
 * XREFs of KiExpireTimerTable
 * Callers:
 *     KiTimerExpiration
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiProcessExpiredTimerList
 */

void __fastcall KiExpireTimerTable(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        unsigned __int64 a6,
        unsigned int a7,
        _DWORD *a8)
{
  int v9; // r9d
  __int64 v10; // r8
  int v11; // ecx
  unsigned int v12; // r10d
  unsigned int v13; // edx
  int v14; // edi
  unsigned int v15; // esi
  unsigned __int64 v16; // r15
  int v17; // r12d
  __int64 v18; // rbx
  __int64 v19; // rax
  volatile signed __int32 *v20; // r14
  unsigned int v21; // r13d
  unsigned int v22; // edx
  volatile signed __int64 *v23; // r11
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  ULONG_PTR v26; // r9
  ULONG_PTR BugCheckParameter4; // r13
  _QWORD *v28; // r10
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r10
  _DWORD *v32; // rax
  volatile signed __int32 *v33; // rcx
  unsigned int v34; // r14d
  unsigned __int64 v35; // r10
  unsigned __int64 v36; // rax
  unsigned int v37; // r14d
  unsigned int v38; // r14d
  volatile signed __int32 *v39; // [rsp+30h] [rbp-A8h]
  volatile signed __int32 *v40; // [rsp+38h] [rbp-A0h]
  volatile signed __int32 *v41; // [rsp+38h] [rbp-A0h]
  int v42; // [rsp+40h] [rbp-98h]
  unsigned int v43; // [rsp+44h] [rbp-94h]
  volatile signed __int32 *v44; // [rsp+50h] [rbp-88h]
  ULONG_PTR v45; // [rsp+58h] [rbp-80h]
  __int64 v46; // [rsp+60h] [rbp-78h]
  _DWORD *v47; // [rsp+68h] [rbp-70h]
  volatile signed __int32 *v48; // [rsp+70h] [rbp-68h]
  unsigned int v49; // [rsp+78h] [rbp-60h]
  unsigned int v52; // [rsp+F0h] [rbp+18h]
  unsigned int v53; // [rsp+F8h] [rbp+20h]
  char v54[8]; // [rsp+100h] [rbp+28h]

  v9 = a3 + a4;
  v10 = a2;
  v11 = v9 + a5;
  v54[0] = -64;
  v12 = 0;
  v42 = v11;
  v13 = v9 - 1;
  v52 = 0;
  v14 = a3 - 1;
  v43 = v9 - 1;
  v15 = 0;
  v16 = v10 + ((unsigned __int64)a7 << 13);
  do
  {
    v17 = v14++;
    v18 = 32LL * (unsigned __int8)v14;
    if ( v15 > v13 && *(_QWORD *)(v16 + v18 + 536) > a6 )
    {
      continue;
    }
    v39 = (volatile signed __int32 *)(v10 + v18 + 512);
    v19 = v18 + v16 + 520;
    v48 = (volatile signed __int32 *)(v18 + v10 + 8704);
    v20 = (volatile signed __int32 *)(v18 + v16 + 512);
LABEL_4:
    if ( v19 == *(_QWORD *)(v16 + v18 + 520) )
    {
      goto LABEL_5;
    }
    v21 = 0;
    while ( _interlockedbittestandset64(v20, 0LL) )
    {
      do
      {
        if ( (++v21 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v21);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v20 );
    }
    v22 = v14 & 0x3F;
    v23 = (volatile signed __int64 *)v20;
    v10 = a2;
    v12 = v52;
    v44 = v20;
    while ( 1 )
    {
      v24 = *(_QWORD *)(v16 + v18 + 520);
      if ( v18 + v16 + 520 == v24 )
      {
        goto LABEL_20;
      }
      v25 = *(_QWORD *)(v24 - 8);
      if ( v25 > a6 )
      {
        break;
      }
      v26 = v24 - 32;
      v49 = 0;
      v45 = v24 - 32;
      v54[0] ^= (v12 ^ v54[0]) & 0x3F;
      HIBYTE(v49) = *(_BYTE *)(v24 - 29) ^ v54[0];
      _InterlockedXor((volatile signed __int32 *)(v24 - 32), v49);
      BugCheckParameter4 = _InterlockedExchange64((volatile __int64 *)(v10 + 8LL * v12), v24 - 32);
      v28 = *(_QWORD **)v24;
      if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 || (v29 = *(_QWORD **)(v24 + 8), *v29 != v24) )
      {
        __fastfail(3u);
      }
      v30 = *(unsigned __int8 *)(v24 + 26);
      *v29 = v28;
      v28[1] = v29;
      if ( v29 != v28 )
      {
        goto LABEL_24;
      }
      v46 = v30;
      v31 = v30;
      v32 = (_DWORD *)(v10 + v18 + (v30 << 13) + 540);
      v47 = v32;
      v20 = (volatile signed __int32 *)(v16 + 512 + v18);
      *v32 = -1;
      if ( !(_BYTE)v30 )
      {
        v33 = (volatile signed __int32 *)(v10 + 32 * ((unsigned __int8)v14 + 272LL));
        v40 = v33;
        v34 = 0;
        while ( 2 )
        {
          if ( !_interlockedbittestandset64(v33, 0LL) )
          {
            v23 = (volatile signed __int64 *)v44;
            goto LABEL_38;
          }
LABEL_33:
          if ( (++v34 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v34);
              v33 = v40;
LABEL_35:
              if ( !*(_QWORD *)v33 )
              {
                continue;
              }
              goto LABEL_33;
            }
            v33 = v40;
          }
          break;
        }
        _mm_pause();
        goto LABEL_35;
      }
      v33 = (volatile signed __int32 *)(v10 + v18 + 512);
      if ( _interlockedbittestandset64(v33, 0LL) )
      {
        _mm_pause();
      }
      else
      {
        if ( v39 )
        {
          goto LABEL_39;
        }
        v33 = 0LL;
      }
      _InterlockedAnd64(v23, 0LL);
      v53 = 0;
LABEL_48:
      if ( _interlockedbittestandset64(v33, 0LL) )
      {
        v37 = v53;
        while ( 1 )
        {
          if ( (++v37 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v37);
              v33 = v39;
              goto LABEL_52;
            }
            v33 = v39;
          }
          _mm_pause();
LABEL_52:
          if ( !*(_QWORD *)v33 )
          {
            v53 = v37;
            goto LABEL_48;
          }
        }
      }
      v38 = 0;
      v41 = v33;
      while ( _interlockedbittestandset64(v48, 0LL) )
      {
        do
        {
          if ( (++v38 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v38);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)v48 );
      }
      v33 = v41;
      v23 = (volatile signed __int64 *)v48;
      v44 = v48;
LABEL_38:
      v32 = v47;
      v31 = v46;
      v20 = (volatile signed __int32 *)(v18 + v16 + 512);
      v26 = v45;
      v10 = a2;
      v22 = v14 & 0x3F;
LABEL_39:
      if ( *v32 == -1 && *(_DWORD *)(v10 + v18 + ((v31 ^ 1) << 13) + 540) == -1 )
      {
        if ( KiSerializeTimerExpiration )
        {
          v35 = 8 * ((unsigned __int64)(unsigned __int8)v14 >> 6);
          v36 = v22;
        }
        else
        {
          v36 = *(unsigned __int8 *)(v10 - 16559);
          v35 = (unsigned __int64)(unsigned __int8)v14 << 6;
        }
        _interlockedbittestandreset64(
          (volatile signed __int32 *)(v35 + qword_140FC3628[2 * *(unsigned __int8 *)(v10 - 16560)]),
          v36);
        v20 = (volatile signed __int32 *)(v18 + v16 + 512);
      }
      _InterlockedAnd64((volatile signed __int64 *)v33, 0LL);
LABEL_24:
      if ( BugCheckParameter4 )
      {
        KeBugCheckEx(0xC7u, 8uLL, 1uLL, v26, BugCheckParameter4);
      }
      v12 = v52 + 1;
      v52 = v12;
      if ( v12 == 64 )
      {
        _InterlockedAnd64(v23, 0LL);
        KiProcessExpiredTimerList(a1, a8, v10, 0x40u);
        v10 = a2;
        v12 = 0;
        v52 = 0;
        v19 = v18 + v16 + 520;
        goto LABEL_4;
      }
    }
    *(_QWORD *)(v16 + v18 + 536) = v25;
LABEL_20:
    _InterlockedAnd64(v23, 0LL);
LABEL_5:
    v11 = v42;
    ++v15;
    v13 = v43;
  }
  while ( v17 != v11 - 2 );
  if ( v12 )
  {
    KiProcessExpiredTimerList(a1, a8, v10, v12);
  }
}
