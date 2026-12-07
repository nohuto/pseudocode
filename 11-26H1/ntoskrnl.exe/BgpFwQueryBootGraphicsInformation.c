/*
 * XREFs of BgpFwQueryBootGraphicsInformation
 * Callers:
 *     BgQueryBootGraphicsInformation
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall BgpFwQueryBootGraphicsInformation(int a1, __int64 a2)
{
  unsigned int v2; // edi
  int v4; // ecx
  PVOID v5; // r14
  __int64 v6; // rsi
  size_t v7; // rbp
  void *Memory; // rax
  _DWORD *Pool2; // rax
  _DWORD *v10; // r15

  v2 = 0;
  if ( a1 )
  {
    if ( a1 == 2 )
    {
      *(_DWORD *)a2 = 8;
      *(_DWORD *)a2 = Size + 8;
    }
    else if ( a1 == 3 )
    {
      *(_OWORD *)a2 = xmmword_140EF49F0;
      *(_OWORD *)(a2 + 16) = xmmword_140EF4A00;
      *(_OWORD *)(a2 + 32) = xmmword_140EF4A10;
      *(_OWORD *)(a2 + 48) = xmmword_140EF4A20;
      *(_OWORD *)(a2 + 64) = xmmword_140EF4A30;
      *(_OWORD *)(a2 + 80) = xmmword_140EF4A40;
      *(_OWORD *)(a2 + 96) = xmmword_140EF4A50;
      *(_OWORD *)(a2 + 112) = xmmword_140EF4A60;
    }
    else if ( qword_140EF4958 || qword_140EF4960 )
    {
      v5 = qword_140EF4960;
      v6 = 0LL;
      v7 = (unsigned int)Size;
      if ( !qword_140EF4960 )
      {
        Memory = (void *)BgpFwAllocateMemory((unsigned int)Size);
        v6 = (__int64)Memory;
        if ( !Memory )
        {
          return (unsigned int)-1073741801;
        }
        v5 = Memory;
        memmove(Memory, qword_140EF4958, v7);
      }
      if ( (int)v7 + 8 >= (unsigned int)v7 )
      {
        BgpFwReleaseLock();
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v7 + 8), 'KIGB');
        v10 = Pool2;
        if ( Pool2 )
        {
          v2 = 0;
          *Pool2 = (dword_140EF4910 & 0x800000) != 0;
          Pool2[1] = 8;
          memmove(Pool2 + 2, v5, v7);
          BgpFwAcquireLock();
          *(_QWORD *)a2 = v10;
        }
        else
        {
          BgpFwAcquireLock();
          v2 = -1073741801;
        }
      }
      else
      {
        v2 = -1073741675;
      }
      if ( v6 )
      {
        BgpFwFreeMemory(v6);
      }
    }
    else
    {
      *(_QWORD *)a2 = 0LL;
    }
  }
  else
  {
    *(_OWORD *)a2 = xmmword_140EF48F0;
    *(_OWORD *)(a2 + 16) = xmmword_140EF4900;
    *(_DWORD *)(a2 + 20) = 0;
    if ( (dword_140EF4910 & 2) != 0 )
    {
      *(_DWORD *)(a2 + 20) = 1;
    }
    if ( ((BYTE2(BgInternal) - 1) & 0xFD) == 0 )
    {
      v4 = *(_DWORD *)(a2 + 8);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a2 + 12);
      *(_DWORD *)(a2 + 12) = v4;
    }
    *(_DWORD *)(a2 + 28) = BYTE2(BgInternal);
  }
  return v2;
}
