/*
 * XREFs of MiFillPageFileReadMdl
 * Callers:
 *     MiResolvePageFileFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiAdvanceFaultList
 *     MiPteHasShadow
 *     MiReduceMdl
 *     MiReleaseFreshPageAtDpc
 */

char __fastcall MiFillPageFileReadMdl(__int64 *a1)
{
  __int64 v1; // r13
  unsigned int v2; // r14d
  _QWORD *v3; // r10
  __int64 *v4; // rsi
  unsigned int v5; // r9d
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rdi
  unsigned int Value; // r12d
  _QWORD *v9; // r11
  __int64 v10; // rax
  __int64 *v11; // r8
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  int v15; // rax^4
  __int64 v16; // r14
  __int64 v17; // rax
  bool v18; // zf
  unsigned int v19; // r12d
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned int v22; // ecx
  unsigned __int64 v23; // r15
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  char v28; // al
  char result; // al
  _KPROCESS *v30; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  _KPROCESS *v34; // rax
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  __int64 v37; // rcx
  _QWORD *v38; // rbx
  int v39; // [rsp+20h] [rbp-68h]
  int v40; // [rsp+24h] [rbp-64h] BYREF
  __int64 *v41; // [rsp+28h] [rbp-60h]
  _QWORD *v42; // [rsp+30h] [rbp-58h]
  __int64 v43; // [rsp+38h] [rbp-50h]
  __int64 v44; // [rsp+40h] [rbp-48h]
  int v46; // [rsp+98h] [rbp+10h]
  unsigned int v47; // [rsp+A0h] [rbp+18h]
  _KSCHEDULING_GROUP_POLICY v48; // [rsp+A8h] [rbp+20h] BYREF

  v1 = a1[16];
  v2 = 0;
  v3 = (_QWORD *)a1[3];
  v4 = a1;
  v42 = v3;
  v47 = 0;
  v5 = *((_DWORD *)a1 + 20);
  v6 = a1[17];
  v7 = a1[5];
  v39 = *(_DWORD *)(v1 + 188) >> 11;
  Value = 0;
  v9 = (_QWORD *)(v1 + 320);
  v43 = a1[4];
  v10 = *a1;
  v11 = (__int64 *)(v1 + 320);
  v41 = (__int64 *)(v1 + 320);
  v46 = v5;
  v44 = v10;
  while ( 1 )
  {
    v12 = *(_QWORD *)v6;
    if ( v6 >= 0xFFFFF6FB7DBED000uLL
      && v6 <= 0xFFFFF6FB7DBED7F8uLL
      && (v12 & 1) != 0
      && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
    {
      v30 = MiPteHasShadow();
      if ( v30 )
      {
        KernelWaitTime = v30[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v32 = *(_QWORD *)(KernelWaitTime + 8 * ((v6 >> 3) & 0x1FF));
          if ( (v32 & 0x20) != 0 )
          {
            v12 |= 0x20uLL;
          }
          if ( (v32 & 0x42) != 0 )
          {
            v12 |= 0x42uLL;
          }
        }
      }
    }
    if ( (v4[6] & 0x10) != 0 )
    {
      goto LABEL_15;
    }
    if ( (v12 & 0xC01) == 0 )
    {
      v13 = v12;
      if ( qword_140E2DB00 && (v12 & 0x10) == 0 )
      {
        v13 = qword_140E2DB08 & v12;
      }
      v14 = HIDWORD(v13);
      if ( !qword_140E2DB00 || (v7 & 0x10) != 0 )
      {
        v15 = HIDWORD(v7);
      }
      else
      {
        v15 = HIDWORD(v7) & HIDWORD(qword_140E2DB08);
      }
      if ( (_DWORD)v14 == v15
        && (v12 & 8) != 0
        && ((v12 >> 12) & 0xF) == ((v7 >> 12) & 0xF)
        && (((v12 >> 12) & 0xF) == *(_DWORD *)(v43 + 1316)) == (v4[6] & 1) )
      {
LABEL_15:
        v16 = v4[13];
        if ( v16 )
        {
          v17 = *(_QWORD *)v16;
          v18 = v4[15]-- == 1;
          v4[13] = v17;
          if ( v18 )
          {
            v4[14] = 0LL;
          }
        }
        v48.Value = ++Value;
        *v11 = (v16 + 0x220000000000LL) / 48;
        if ( v6 == *v4 )
        {
          v48.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v48);
            }
            while ( *(__int64 *)(v16 + 24) < 0 );
          }
          if ( (*(_QWORD *)(v16 + 40) & 0x20000000000000LL) == 0 )
          {
            *(_DWORD *)(v16 + 32) ^= (*(_DWORD *)(v16 + 32) ^ ((char)v39 << 24)) & 0x7000000;
          }
        }
        else
        {
          v19 = *(_DWORD *)(v1 + 188);
          v40 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v40);
            }
            while ( *(__int64 *)(v16 + 24) < 0 );
          }
          if ( (*(_QWORD *)(v16 + 40) & 0x20000000000000LL) == 0 )
          {
            *(_DWORD *)(v16 + 32) ^= (*(_DWORD *)(v16 + 32) ^ ((char)(v19 >> 14) << 24)) & 0x7000000;
          }
          Value = v48.Value;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (v4[6] & 0x10) != 0 )
        {
          if ( qword_140E2DB00 && (v12 & 0x10) == 0 )
          {
            v12 &= qword_140E2DB08;
          }
          v4[19] = 48 * ((v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        }
        v3 = v42;
        v9 = (_QWORD *)(v1 + 320);
        v11 = v41;
        v2 = v47;
        v5 = v46;
        goto LABEL_32;
      }
    }
    if ( (v4[6] & 8) != 0 )
    {
      break;
    }
    *v11 = qword_140E363B8;
    *((_DWORD *)v4 + 12) |= 2u;
LABEL_32:
    v41 = ++v11;
    if ( v3 && *(_BYTE *)v3 == 1 )
    {
      MiAdvanceFaultList(v3);
      v5 = v46;
      v9 = (_QWORD *)(v1 + 320);
      v11 = v41;
      v3 = v42;
    }
    v6 += 8LL;
    v20 = v7;
    if ( qword_140E2DB00 && (v7 & 0x10) == 0 )
    {
      v20 = qword_140E2DB08 & v7;
    }
    v21 = HIDWORD(v20);
    if ( v7 && qword_140E2DB00 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        v22 = v7 & 0xFFFFFFEF;
      }
      else
      {
        v22 = qword_140E2DB08 & v7;
      }
    }
    else
    {
      v22 = v7;
    }
    v7 = v22 | ((unsigned __int64)(unsigned int)(v21 + 1) << 32);
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & v7) != 0 )
      {
        v7 |= 0x10uLL;
      }
      else
      {
        v7 |= qword_140E2DB00;
      }
    }
    v47 = ++v2;
LABEL_44:
    if ( v2 >= v5 )
    {
      goto LABEL_45;
    }
  }
  if ( v6 <= *v4 )
  {
    v38 = v9;
    if ( v2 )
    {
      do
      {
        if ( *v38 != qword_140E363B8 )
        {
          MiReleaseFreshPageAtDpc(48LL * *v38 - 0x220000000000LL);
          --Value;
        }
        ++v38;
        --v2;
      }
      while ( v2 );
      v4 = a1;
      v9 = (_QWORD *)(v1 + 320);
      v3 = v42;
      v47 = 0;
    }
    v6 = *v4;
    v11 = v9;
    *((_DWORD *)v4 + 12) &= ~2u;
    v41 = v9;
    v7 = *(_QWORD *)v6;
    if ( v6 >= 0xFFFFF6FB7DBED000uLL
      && v6 <= 0xFFFFF6FB7DBED7F8uLL
      && (v7 & 1) != 0
      && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
    {
      v34 = MiPteHasShadow();
      if ( v34 )
      {
        v36 = v34[2].KernelWaitTime;
        if ( v36 )
        {
          v37 = *(_QWORD *)(v36 + 8 * ((v6 >> 3) & 0x1FF));
          if ( (v37 & 0x20) != 0 )
          {
            v35 |= 0x20uLL;
          }
          v7 = v35 | 0x42;
          if ( (v37 & 0x42) == 0 )
          {
            v7 = v35;
          }
        }
      }
    }
    v5 = 1;
    v46 = 1;
    goto LABEL_44;
  }
  v5 = v2;
LABEL_45:
  v23 = v6 - 8LL * v5;
  v18 = (*((_BYTE *)v4 + 68) & 0x10) == 0;
  v4[20] = *(_QWORD *)(v1 + 8 * ((__int64)(v44 - v23) >> 3) + 320);
  if ( v18 )
  {
    v24 = (__int64)(v23 << 25) >> 16;
  }
  else
  {
    v24 = 0LL;
  }
  *(_QWORD *)(v1 + 272) = 0LL;
  *(_WORD *)(v1 + 282) = 66;
  v25 = v5 << 12;
  *(_QWORD *)(v1 + 304) = v24 & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(v1 + 312) = v25;
  *(_DWORD *)(v1 + 316) = v24 & 0xFFF;
  *(_WORD *)(v1 + 280) = 8 * (((v25 | (unsigned __int64)(v24 & 0xFFF)) + 4095) >> 12) + 48;
  if ( (v4[6] & 2) != 0 )
  {
    v33 = MiReduceMdl(v1 + 272);
    if ( v33 )
    {
      v18 = (*((_BYTE *)v4 + 68) & 0x10) == 0;
      v23 += 8 * v33;
      v4[17] = v23;
      v26 = v23;
      if ( v18 )
      {
        *(_QWORD *)(v1 + 304) += v33 << 12;
      }
    }
    else
    {
      v26 = v23;
    }
    v5 = *(_DWORD *)(v1 + 312) >> 12;
  }
  else
  {
    *(_WORD *)(v1 + 282) = 16450;
    v26 = v23;
  }
  v27 = *(_QWORD *)v23;
  if ( v26 >= 0xFFFFF6FB7DBED000uLL
    && v26 <= 0xFFFFF6FB7DBED7F8uLL
    && (v27 & 1) != 0
    && ((v27 & 0x20) == 0 || (v27 & 0x42) == 0) )
  {
    MiPteHasShadow();
  }
  v28 = *((_BYTE *)v4 + 68);
  if ( v5 == 1 )
  {
    *((_BYTE *)v4 + 68) = v28 | 8;
    result = *((_BYTE *)v4 + 68) ^ (*((_BYTE *)v4 + 68) ^ (*(_DWORD *)(v1 + 188) >> 11)) & 7;
  }
  else
  {
    result = v28 & 0xDF;
  }
  *((_BYTE *)v4 + 68) = result;
  *((_DWORD *)v4 + 20) = v5;
  *((_DWORD *)v4 + 36) = Value;
  v4[17] = v23;
  return result;
}
