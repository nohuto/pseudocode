/*
 * XREFs of MiDetermineModifiedPageListHead
 * Callers:
 *     MiInsertPageInList
 *     MiInsertPageLockModifiedList
 *     MiReplaceTransitionPageInList
 *     MiUnlinkProtoPages
 *     MiUpdatePageAttributeStamp
 *     MiZeroCfgSystemWideBitmapWorker
 * Callees:
 *     MiMakePageFilePte
 */

__int64 __fastcall MiDetermineModifiedPageListHead(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r11
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 PageFilePte; // rax
  unsigned __int64 v28; // rdx
  _KPROCESS *v29; // r10
  unsigned __int64 v30; // r10
  __int64 v31; // rdx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r9
  __int64 v34; // rdx
  unsigned __int64 v35; // [rsp+20h] [rbp-18h] BYREF
  _QWORD v36[2]; // [rsp+28h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = a2;
  v6 = (unsigned __int16)v3 >> 12;
  if ( (v3 & 4) != 0 )
  {
    return a2 + 88 * v6 + 4608;
  }
  if ( (_DWORD)v6 == *(_DWORD *)(a2 + 1316) )
  {
    if ( qword_140E2DB00 && (v3 & 0x10) == 0 )
    {
      v3 &= qword_140E2DB08;
    }
    v7 = HIDWORD(v3);
    if ( (unsigned int)(v7 - 2) > 2 )
    {
      LODWORD(v7) = 0;
      goto LABEL_8;
    }
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 != 4 )
      {
        goto LABEL_29;
      }
      if ( (a3 & 2) == 0 )
      {
        return v4 + 4352;
      }
      v20 = *(unsigned int *)(a2 + 1316);
      v21 = *(_QWORD *)(a1 + 16);
      v36[0] = v21;
      v22 = *(_QWORD *)(a2 + 8 * v20 + 22304);
      v23 = v21;
      if ( (unsigned __int64)v36 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v36 <= 0xFFFFF6FB7DBED7F8uLL
        && (v21 & 1) != 0
        && ((v21 & 0x20) == 0 || (v21 & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v34 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v36 >> 3) & 0x1FF));
            if ( (v34 & 0x20) != 0 )
            {
              v23 = v21 | 0x20;
            }
            if ( (v34 & 0x42) != 0 )
            {
              v23 |= 0x42uLL;
            }
          }
        }
      }
      v24 = -65537LL;
      if ( (v23 & 0x400) != 0 )
      {
        v24 = -5LL;
      }
      v25 = v24 & v23;
      v36[0] = v25;
      v26 = v25;
      if ( (v21 & 0x400) == 0 )
      {
        v26 = v25 & 0xFFFFFFFFFFFFFFF3uLL;
      }
      if ( !v22 )
      {
LABEL_48:
        *(_QWORD *)(a1 + 16) = v26;
        return v4 + 4352;
      }
      if ( v26 )
      {
        if ( qword_140E2DB00 )
        {
          if ( (v26 & 0x10) != 0 )
          {
            LODWORD(v26) = v26 & 0xFFFFFFEF;
          }
          else
          {
            LODWORD(v26) = qword_140E2DB08 & v26;
          }
        }
        PageFilePte = (unsigned int)v26 | 0x300000000LL;
        if ( qword_140E2DB00 )
        {
          if ( (qword_140E2DB00 & PageFilePte) != 0 )
          {
            v28 = (unsigned int)v26 | 0x300000010LL;
          }
          else
          {
            v28 = (unsigned int)v26 | (unsigned __int64)qword_140E2DB00 | 0x300000000LL;
          }
          goto LABEL_47;
        }
      }
      else
      {
        PageFilePte = MiMakePageFilePte(3u);
      }
      v28 = PageFilePte;
LABEL_47:
      v26 = ((unsigned __int64)*(unsigned __int16 *)(v22 + 172) << 12) ^ (v28 ^ ((unsigned __int64)*(unsigned __int16 *)(v22 + 172) << 12)) & 0xFFFFFFFFFFFF0FFFuLL;
      goto LABEL_48;
    }
  }
  else
  {
    LODWORD(v7) = 0;
  }
LABEL_8:
  if ( (a3 & 1) == 0 )
  {
    return v4 + 4352;
  }
  if ( *(_DWORD *)(a2 + 1316) == -1 || (*(_BYTE *)(a1 + 34) & 8) != 0 )
  {
LABEL_29:
    if ( (_DWORD)v7 == 3 )
    {
      return a2 + 4480;
    }
    if ( (_DWORD)v7 == 2 )
    {
      return a2 + 88LL * *(unsigned int *)(a2 + 1316) + 4608;
    }
    return v4 + 4352;
  }
  v8 = *(unsigned int *)(a2 + 1316);
  v9 = *(_QWORD *)(a1 + 16);
  v35 = v9;
  v10 = *(_QWORD *)(a2 + 8 * v8 + 22304);
  v11 = v9;
  if ( (unsigned __int64)&v35 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)&v35 <= 0xFFFFF6FB7DBED7F8uLL
    && (v35 & 1) != 0
    && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    v29 = KeGetCurrentThread()->ApcState.Process;
    if ( v29->AddressPolicy != 1 )
    {
      v30 = v29[2].KernelWaitTime;
      if ( v30 )
      {
        v31 = *(_QWORD *)(v30 + 8 * (((unsigned __int64)&v35 >> 3) & 0x1FF));
        if ( (v31 & 0x20) != 0 )
        {
          v11 = v35 | 0x20;
        }
        if ( (v31 & 0x42) != 0 )
        {
          v11 |= 0x42uLL;
        }
      }
    }
  }
  v12 = -65537LL;
  if ( (v11 & 0x400) != 0 )
  {
    v12 = -5LL;
  }
  v13 = v11 & v12;
  v35 = v13;
  v14 = v13;
  if ( (v9 & 0x400) == 0 )
  {
    v14 = v13 & 0xFFFFFFFFFFFFFFF3uLL;
  }
  if ( v10 )
  {
    if ( v14 )
    {
      v15 = v14;
      if ( qword_140E2DB00 )
      {
        if ( (v14 & 0x10) != 0 )
        {
          v15 = v14 & 0xFFFFFFEF;
        }
        else
        {
          v15 = qword_140E2DB08 & v14;
        }
      }
      v16 = v15;
      v17 = v15 | 0x300000000LL;
      if ( qword_140E2DB00 )
      {
        if ( (qword_140E2DB00 & v17) != 0 )
        {
          v18 = v16 | 0x300000010LL;
        }
        else
        {
          v18 = qword_140E2DB00 | v16 | 0x300000000LL;
        }
      }
      else
      {
        v18 = v17;
      }
    }
    else
    {
      v18 = MiMakePageFilePte(3u);
    }
    v14 = ((unsigned __int64)*(unsigned __int16 *)(v10 + 172) << 12) ^ (v18 ^ ((unsigned __int64)*(unsigned __int16 *)(v10 + 172) << 12)) & 0xFFFFFFFFFFFF0FFFuLL;
  }
  *(_QWORD *)(a1 + 16) = v14;
  return v4 + 4480;
}
