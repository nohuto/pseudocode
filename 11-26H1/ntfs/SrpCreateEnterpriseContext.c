/*
 * XREFs of SrpCreateEnterpriseContext @ 0x140031148
 * Callers:
 *     GetEnterpriseContext @ 0x140030CDC (GetEnterpriseContext.c)
 * Callees:
 *     CopyEnterpriseIds @ 0x1400312B8 (CopyEnterpriseIds.c)
 *     RtlUShortAdd @ 0x14005898C (RtlUShortAdd.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(unsigned __int64 a1, unsigned int a2, __int64 a3, _UNICODE_STRING **a4)
{
  unsigned int v8; // r9d
  unsigned __int64 v9; // r10
  int v10; // ecx
  unsigned __int64 v11; // rdi
  unsigned int v12; // eax
  NTSTATUS v13; // ebx
  unsigned int v14; // r12d
  _UNICODE_STRING *Pool2; // rax
  _UNICODE_STRING *v16; // r14
  unsigned int v18; // r11d
  unsigned int v19; // r9d
  int v20; // r11d
  USHORT pusResult; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 && (!a2 || a3) && (a1 & 0xFFFFFFFFFFFFFF00uLL) == 0 )
  {
    if ( !a2 && (a1 & 1) == 0 && (a1 & 0xA) != 0 )
    {
      *a4 = 0LL;
      v10 = 32;
      v11 = a1 & 0xFFFFFFFFFFFFFFF5uLL;
      goto LABEL_7;
    }
    *a4 = 0LL;
    v8 = 0;
    v9 = a1;
    if ( a2 && a3 )
    {
      v8 = 16 * a2;
      if ( 16 * (unsigned __int64)a2 > 0xFFFFFFFF )
        return (unsigned int)-1073741675;
      v18 = 0;
      while ( v18 < a2 )
      {
        pusResult = 0;
        v13 = RtlUShortAdd(*(_WORD *)(a3 + 16LL * v18), 2u, &pusResult);
        if ( v13 < 0 )
          return (unsigned int)v13;
        if ( v19 + pusResult < v19 )
          return (unsigned int)-1073741675;
        v18 = v20 + 1;
        v8 = v19 + pusResult;
      }
    }
    v10 = v8 + 32;
    v11 = v9;
    if ( v8 + 32 >= v8 )
    {
LABEL_7:
      v12 = v10 - 16;
      v13 = 0;
      if ( !a2 )
        v12 = v10;
      v14 = v12;
      Pool2 = (_UNICODE_STRING *)ExAllocatePool2(66LL, v12, 1950576197LL);
      v16 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, v14);
        *(_DWORD *)&v16->Length = 1;
        v16->Buffer = (PWCH)v11;
        *(_DWORD *)(&v16->MaximumLength + 1) = a2;
        CopyEnterpriseIds(v16 + 1);
        *a4 = v16;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return (unsigned int)v13;
    }
    return (unsigned int)-1073741675;
  }
  return 3221225485LL;
}
