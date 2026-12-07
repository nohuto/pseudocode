/*
 * XREFs of MiDbgLockIoPage
 * Callers:
 *     MiDbgMapPhysicalAddress
 * Callees:
 *     MiFreezeIoPfnNode
 *     MiUnfreezeIoPfnNode
 */

__int64 __fastcall MiDbgLockIoPage(__int64 a1)
{
  __int64 *v1; // r14
  int v2; // ebx
  unsigned __int64 v4; // rsi
  __int64 v5; // r8
  int v6; // ebp
  __int64 result; // rax
  int v8; // edx
  unsigned int v9; // ebx
  int v10; // ecx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax

  v1 = (__int64 *)(a1 + 112);
  v2 = *(_DWORD *)a1;
  v4 = *(_QWORD *)(a1 + 56) >> 12;
  v5 = a1 + 112;
  v6 = *(_DWORD *)a1 & 4;
  if ( v6 )
  {
    if ( !(unsigned int)MiFreezeIoPfnNode(v4, 1u, v5) )
    {
      dword_140E2F22C |= 0x10u;
      return 0LL;
    }
  }
  else
  {
    MiFreezeIoPfnNode(v4, 0, v5);
  }
  if ( !*v1
    || (v8 = (*(_DWORD *)(*v1
                        + 4
                        * ((unsigned __int64)(2
                                            * (((unsigned int)v4 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DAB8
                                                                                         - 12))
                                                                  - 1))
                                             - *(_DWORD *)(*v1 + 24))) >> 5)
                        + 44) >> (2
                                * ((v4 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1)) - *(_BYTE *)(*v1 + 24)))) & 3,
        v8 == 3) )
  {
    v8 = v6 == 0 ? 3 : 0;
    if ( (v2 & 0x28) == 0 )
    {
      goto LABEL_15;
    }
    v9 = v2 & 0xFFFFFFD7;
    goto LABEL_14;
  }
  v9 = v2 & 0xFFFFFFC7;
  if ( !v8 )
  {
LABEL_14:
    v2 = v9 | 0x10;
    goto LABEL_15;
  }
  if ( v8 == 2 )
  {
    v2 = v9 | 0x20;
  }
  else
  {
    v2 = v9 | 8;
  }
LABEL_15:
  v10 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)a1 = v2;
  if ( (v2 & 8) == 0 )
  {
    if ( (v2 & 0x10) != 0 )
    {
      v11 = __readcr4();
      if ( (v11 & 0x20080) != 0 )
      {
        __writecr4(v11 ^ 0x80);
        __writecr4(v11);
      }
      else
      {
        v12 = __readcr3();
        __writecr3(v12);
      }
      v10 |= 0x10u;
    }
    else
    {
      if ( (v2 & 0x20) == 0 )
      {
        dword_140E2F22C |= 0x20u;
        MiUnfreezeIoPfnNode(v1);
        return 0LL;
      }
      v13 = __readcr4();
      if ( (v13 & 0x20080) != 0 )
      {
        __writecr4(v13 ^ 0x80);
        __writecr4(v13);
      }
      else
      {
        v14 = __readcr3();
        __writecr3(v14);
      }
      v10 |= 0x18u;
    }
  }
  *(_DWORD *)(a1 + 64) = v10;
  if ( v8 == 3 )
  {
    ++dword_140E2F240;
  }
  result = 1LL;
  *(_DWORD *)(a1 + 88) = (v2 & 4) != 0 ? 8 : 16;
  return result;
}
