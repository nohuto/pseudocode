/*
 * XREFs of MiCopyPageTablePageValidPtes
 * Callers:
 *     MiReplacePageTablePage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiPteHasShadow
 */

signed __int64 __fastcall MiCopyPageTablePageValidPtes(int *a1, _QWORD *a2)
{
  signed __int64 result; // rax
  int v3; // r8d
  _QWORD *v4; // r10
  unsigned __int64 v5; // rdi
  int *v6; // r12
  unsigned __int64 v7; // rsi
  __int64 v8; // r9
  __int64 v9; // r11
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  __int64 v12; // r14
  __int64 v13; // r13
  unsigned int v14; // ebp
  volatile signed __int32 *v15; // r15
  __int64 v16; // r8
  __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // r9
  char v22; // cl
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  _KPROCESS *v26; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v28; // rdx
  signed __int64 v29; // rdx
  signed __int64 v30; // rdx
  signed __int64 v31; // rcx
  unsigned __int64 v32; // [rsp+20h] [rbp-58h]
  __int64 v33; // [rsp+28h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  __int64 v37; // [rsp+90h] [rbp+18h]
  __int64 v38; // [rsp+98h] [rbp+20h]

  result = (signed __int64)&retaddr;
  v3 = *a1;
  v4 = a2;
  v5 = a2[1];
  v6 = a1;
  v7 = *((_QWORD *)a1 + 4);
  if ( *a1 )
  {
    v8 = *((_QWORD *)a1 + 3);
    v9 = a2[3];
    v33 = a2[4];
    v37 = v8;
    v38 = v9;
    while ( 1 )
    {
      v10 = *(_QWORD *)v5;
      result = 0xFFFFF6FB7DBED000uLL;
      if ( v5 < 0xFFFFF6FB7DBED000uLL )
      {
        goto LABEL_4;
      }
      result = 0xFFFFF6FB7DBED7F8uLL;
      if ( v5 > 0xFFFFF6FB7DBED7F8uLL )
      {
        goto LABEL_4;
      }
      if ( (v10 & 1) != 0 )
      {
        break;
      }
LABEL_27:
      v3 = *v6;
      v5 += 8LL;
      v7 += 8LL;
      if ( !*v6 )
      {
        return result;
      }
    }
    if ( (v10 & 0x20) == 0 || (v10 & 0x42) == 0 )
    {
      result = (signed __int64)MiPteHasShadow();
      if ( result )
      {
        v24 = *(_QWORD *)(result + 1288);
        if ( v24 )
        {
          result = (v5 >> 3) & 0x1FF;
          v25 = *(_QWORD *)(v24 + 8 * result);
          if ( (v25 & 0x20) != 0 )
          {
            v10 |= 0x20uLL;
          }
          if ( (v25 & 0x42) != 0 )
          {
            v10 |= 0x42uLL;
          }
        }
      }
    }
LABEL_4:
    if ( (v10 & 1) == 0 )
    {
      goto LABEL_27;
    }
    result = (unsigned int)(v3 - 1);
    v11 = (v10 >> 12) & 0xFFFFFFFFFFLL;
    *v6 = result;
    if ( v11 <= qword_140E2DB60 )
    {
      result = 0xFFFFDE0000000028uLL;
      v12 = 6 * v11;
      if ( (*(_QWORD *)(48 * v11 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 && v11 != v8 )
      {
        v13 = 48 * v11 - 0x220000000000LL;
        v14 = 0;
        v15 = (volatile signed __int32 *)(48 * v11 - 0x21FFFFFFFFE8LL);
        while ( _interlockedbittestandset64(v15, 0x3FuLL) )
        {
          do
          {
            if ( (++v14 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v14);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(8 * v12 - 0x21FFFFFFFFE8LL) < 0 );
        }
        v8 = v37;
        result = *(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFLL;
        v6 = a1;
        v9 = v38;
        if ( result == v37 && v37 == v38 )
        {
          v30 = *(_QWORD *)(v13 + 40);
          result = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)(v13 + 40),
                     v33 ^ (v30 ^ v33) & 0xFFFFFF0000000000uLL,
                     v30);
          if ( v30 != result )
          {
            do
            {
              v31 = result;
              result = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)(v13 + 40),
                         v33 ^ (result ^ v33) & 0xFFFFFF0000000000uLL,
                         result);
            }
            while ( v31 != result );
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)v15, 0x7FFFFFFFFFFFFFFFuLL);
        v4 = a2;
      }
    }
    if ( v8 != v9 )
    {
      result = (v5 - v4[1]) & 0xFFFFFFFFFFFFFFF8uLL;
      v10 = *(_QWORD *)(result + v4[9]);
    }
    if ( (v10 & 1) == 0 )
    {
      goto LABEL_27;
    }
    v16 = *(_QWORD *)v7;
    v17 = v10 | 0x20;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL
      && v7 <= 0xFFFFF6FB7DBED7F8uLL
      && (v16 & 1) != 0
      && ((v16 & 0x20) == 0 || (v16 & 0x42) == 0) )
    {
      v26 = MiPteHasShadow();
      if ( v26 )
      {
        KernelWaitTime = v26[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v28 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
          if ( (v28 & 0x20) != 0 )
          {
            v16 |= 0x20uLL;
          }
          if ( (v28 & 0x42) != 0 )
          {
            v16 |= 0x42uLL;
          }
        }
      }
    }
    v18 = v16 ^ (v17 ^ v16) & 0x80FFFFFFFFFFFFFFuLL;
    v19 = 0;
    v32 = v18;
    result = 0xFFFFF6FB7DBED000uLL;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL )
    {
      result = 0xFFFFF6FB7DBED7F8uLL;
      if ( v7 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        result = (signed __int64)MiPteHasShadow();
        if ( result )
        {
          v19 = 1;
          if ( !HIBYTE(word_140E2DD04) )
          {
            result = v32;
            if ( (v32 & 1) != 0 )
            {
              goto LABEL_57;
            }
          }
        }
        else
        {
          result = HIDWORD(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]);
          if ( (result & 0x1000) != 0 )
          {
            result = v32;
            if ( (v32 & 1) != 0 )
            {
LABEL_57:
              v29 = result;
              result = 0x8000000000000000uLL;
              v18 = v29 | 0x8000000000000000uLL;
            }
          }
        }
      }
    }
    *(_QWORD *)v7 = v18;
    if ( v19 )
    {
      result = (signed __int64)MiPteHasShadow();
      if ( result )
      {
        v21 = *(_QWORD *)(result + 1288);
        if ( v21 )
        {
          v22 = v20;
          result = 0LL;
          v23 = v20 & 0x7FFFFFFFFFFFFFFFLL;
          if ( (v22 & 1) == 0 )
          {
            v23 = 0LL;
          }
          *(_QWORD *)(v21 + 8 * ((v7 >> 3) & 0x1FF)) = v23;
        }
        v8 = v37;
      }
    }
    goto LABEL_27;
  }
  return result;
}
