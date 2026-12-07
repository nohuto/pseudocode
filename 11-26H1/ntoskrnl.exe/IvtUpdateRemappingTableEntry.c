/*
 * XREFs of IvtUpdateRemappingTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     IvtUpdateInterruptDestination
 */

char __fastcall IvtUpdateRemappingTableEntry(__int64 a1, char a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // r14
  char v5; // bl
  __int64 v7; // rsi
  int *v8; // r8
  ULONG_PTR *v9; // rdi
  int v10; // edx
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // rax
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  ULONG_PTR BugCheckParameter4; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR v18; // [rsp+48h] [rbp-8h]

  v4 = *(_QWORD *)(a1 + 288);
  v5 = 1;
  v7 = 16LL * a3;
  v8 = a4 + 3;
  v9 = (ULONG_PTR *)(v7 + v4);
  if ( (*(_QWORD *)(v7 + v4) & 1) == 0 && (*v8 & 0x10) == 0 )
  {
    return 0;
  }
  v10 = *v8;
  BugCheckParameter3 = 0LL;
  v16 = 0LL;
  if ( (v10 & 0x10) != 0 )
  {
    switch ( a4[5] )
    {
      case 1:
        v11 = BugCheckParameter3;
        if ( (v10 & 2) != 0 )
        {
          BugCheckParameter3 = BugCheckParameter3 & 0xFFFFFFFFFFFFFF1FuLL | 0x20;
          v12 = v11 & 0xFFFFFFFFFFFFFF17uLL | 0x28;
        }
        else
        {
          v12 = BugCheckParameter3;
        }
        break;
      case 2:
        v12 = BugCheckParameter3 & 0xFFFFFFFFFFFFFF1FuLL | 0x80;
        break;
      case 3:
        v12 = BugCheckParameter3 & 0xFFFFFFFFFFFFFF1FuLL | 0x40;
        break;
      default:
        return 0;
    }
    BugCheckParameter3 = v12;
    if ( (*v8 & 0x10) != 0 )
    {
      BugCheckParameter3 |= 1uLL;
    }
    if ( a4[2] == 1 )
    {
      v13 = BugCheckParameter3 & 0xFFFFFFFFFFFFFFEFuLL;
    }
    else
    {
      v13 = BugCheckParameter3 | 0x10;
    }
    BugCheckParameter3 = v13;
    BugCheckParameter3 = ((unsigned __int64)(unsigned int)a4[12] << 16) ^ (((unsigned __int64)(unsigned int)a4[12] << 16) ^ v13) & 0xFFFFFFFFFF00FFFFuLL;
    if ( a2 )
    {
      BugCheckParameter3 |= 0x100uLL;
    }
    IvtUpdateInterruptDestination(&BugCheckParameter3, a4 + 6);
  }
  if ( (*v9 & 1) != 0 && (BugCheckParameter3 & 1) != 0 )
  {
    BugCheckParameter4 = BugCheckParameter3 ^ *v9;
    v18 = v16 ^ v9[1];
    BugCheckParameter4 = (unsigned int)BugCheckParameter4;
    if ( (_DWORD)BugCheckParameter4 || v18 )
    {
      KeBugCheckEx(0x5Cu, 0x7000uLL, 0x20uLL, v7 + v4, (ULONG_PTR)&BugCheckParameter4);
    }
  }
  if ( *v9 == BugCheckParameter3 && v9[1] == v16 )
  {
    return 0;
  }
  *(_QWORD *)((v7 | 8) + v4) = v16;
  *v9 = BugCheckParameter3;
  return v5;
}
