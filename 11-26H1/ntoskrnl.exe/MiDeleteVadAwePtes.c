/*
 * XREFs of MiDeleteVadAwePtes
 * Callers:
 *     MiDeleteLargeUserPde
 *     MiDeleteVa
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetAweViewPageSize
 *     MiLockHugePfnInternal
 *     MiReadPteShadow
 *     MiWriteAwePtes
 */

__int64 __fastcall MiDeleteVadAwePtes(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 AweViewPageSize; // r12
  __int64 PteShadow; // rbx
  __int64 v10; // r15
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  __int64 v13; // r9
  unsigned __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // r8
  _QWORD *v17; // r11
  _QWORD *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rbp
  unsigned __int64 *v23; // rbx
  __int64 v24; // rdi
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rdx
  signed __int32 v29[8]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v30; // [rsp+20h] [rbp-88h]
  int v31; // [rsp+28h] [rbp-80h]
  __int128 *v32; // [rsp+30h] [rbp-78h]
  __int128 v33; // [rsp+40h] [rbp-68h] BYREF
  __int64 v34; // [rsp+50h] [rbp-58h]
  unsigned int v36; // [rsp+B8h] [rbp+10h] BYREF
  int v37; // [rsp+C0h] [rbp+18h]
  __int64 v38; // [rsp+C8h] [rbp+20h]

  v37 = a3;
  v3 = *(_QWORD *)(a1 + 184);
  v34 = 0LL;
  v4 = a1;
  v33 = 0LL;
  v38 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 40LL);
  v6 = v38;
  v7 = *(_QWORD *)(v38 + 48);
  AweViewPageSize = MiGetAweViewPageSize(v38);
  if ( !AweViewPageSize )
  {
    AweViewPageSize = *(_QWORD *)(v7 + 16);
  }
  PteShadow = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow(a2, *(_QWORD *)a2);
  }
  if ( (PteShadow & 1) != 0 )
  {
    v10 = 1LL;
  }
  else
  {
    v10 = 0LL;
    if ( (PteShadow & 0x800) == 0 && (PteShadow & 0x3E0) == 0x300 )
    {
      if ( !qword_140E2DB00 || (PteShadow & 0x10) != 0 )
      {
        v11 = PteShadow;
      }
      else
      {
        v11 = PteShadow & qword_140E2DB08;
      }
      v12 = v11 >> 31;
      do
      {
        _InterlockedOr(v29, 0);
        if ( (unsigned int)(KiTbFlushTimeStamp - v12) > 2
          || (v12 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v12) >= 2 )
        {
          break;
        }
        if ( (KiTbFlushTimeStamp & 1) == 0 )
        {
          v10 = 1LL;
          break;
        }
        v36 = 0;
        _InterlockedOr(v29, 0);
        while ( _bittest(&KiTbFlushTimeStamp, 0) )
        {
          KeYieldProcessorEx(&v36);
        }
      }
      while ( (v12 & 1) != 0 );
      v4 = a1;
      v6 = v38;
    }
  }
  v13 = 0LL;
  if ( !v37 )
  {
    v14 = *(_QWORD *)(v4 + 128);
    v15 = 16LL;
    if ( v14 > (a2 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
    {
      v14 = a2 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
    }
    v16 = 128LL;
    if ( AweViewPageSize != 16 )
    {
      v16 = 8LL;
      v15 = 1LL;
    }
    v17 = (_QWORD *)(a2 + 16 * v15);
    if ( (unsigned __int64)(v17 - 1) <= v14 )
    {
      v18 = (_QWORD *)(v16 + a2);
      do
      {
        if ( *v18 != PteShadow )
        {
          break;
        }
        ++v13;
        v19 = v10 + 1;
        v18 = v17;
        v20 = 15LL;
        v17 = (_QWORD *)((char *)v17 + v16);
        if ( !v10 )
        {
          v19 = 0LL;
        }
        v10 = v19;
        if ( AweViewPageSize != 16 )
        {
          v20 = 0LL;
        }
      }
      while ( (unsigned __int64)&v18[v20] <= v14 );
      v6 = v38;
    }
  }
  v21 = 16 * (v13 + 1);
  if ( AweViewPageSize != 16 )
  {
    v21 = v13 + 1;
  }
  *(_DWORD *)(v4 + 12) = v21 - 1;
  v32 = &v33;
  v22 = 16 * v10;
  v31 = 0;
  v30 = a2;
  if ( AweViewPageSize != 16 )
  {
    v22 = v10;
  }
  MiWriteAwePtes(v6, 0LL, v13 + 1, 0LL, v30, v31, (__int64)v32);
  v23 = (unsigned __int64 *)v33;
  if ( (_QWORD)v33 )
  {
    if ( (*(_DWORD *)(v7 + 8) & 4) != 0 )
    {
      v24 = *(_QWORD *)(v3 + 96);
      MiLockHugePfnInternal(v33, 0);
      v25 = *v23;
      if ( v24 )
      {
        v26 = ((v24 - qword_140E2EFC0) >> 3 << 17) ^ (((v24 - qword_140E2EFC0) >> 3 << 17) ^ v25) & 0xFFFFFF800001FFFFuLL;
      }
      else
      {
        *(_QWORD *)(v3 + 104) = v23;
        v26 = v25 & 0xFFFFFF800001FFFFuLL;
      }
      *v23 = v26;
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E2EFC8
                                  + 4LL * (((unsigned int)(((__int64)v23 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
        ~(1 << (((__int64)v23 - qword_140E2EFC0) >> 3)));
    }
    else
    {
      v27 = *(_QWORD *)(v3 + 96);
      if ( v27 )
      {
        **((_QWORD **)&v33 + 1) = (v27 >> 3) ^ (**((_QWORD **)&v33 + 1) ^ (v27 >> 3)) & 0xFFFFF00000000001uLL;
      }
      else
      {
        *(_QWORD *)(v3 + 104) = *((_QWORD *)&v33 + 1);
      }
    }
    *(_QWORD *)(v3 + 96) = v23;
    if ( BYTE4(v34) )
    {
      *(_BYTE *)(v3 + 116) = 1;
    }
  }
  return v22;
}
