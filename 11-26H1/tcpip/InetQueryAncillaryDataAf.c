/*
 * XREFs of InetQueryAncillaryDataAf @ 0x1400EC9B0
 * Callers:
 *     RawCreateMessageIndication @ 0x1400C5100 (RawCreateMessageIndication.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1400ECAD0 (InetAllocateAndQueryAncillaryDataAf.c)
 * Callees:
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetQueryAncillaryDataAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rax
  int v6; // r10d
  __int64 *v7; // r11
  _DWORD *v8; // rbx
  int v9; // r8d
  __int64 (__fastcall *v10)(_QWORD *); // rax
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // ecx
  _QWORD v14[3]; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+4Ch] [rbp-1Ch]
  __int64 v17; // [rsp+50h] [rbp-18h]

  v5 = *(_QWORD *)(a1 + 48);
  v6 = a3;
  v7 = *(__int64 **)(a1 + 40);
  v8 = a5;
  v14[2] = a3;
  v16 = 0;
  v14[0] = v7;
  v9 = *a5;
  v15 = *a5;
  v14[1] = a2;
  v17 = a4;
  v10 = *(__int64 (__fastcall **)(_QWORD *))(v5 + 40);
  if ( (char *)v10 == (char *)IpNlpQueryAncillaryData )
  {
    v11 = *v7;
    LODWORD(a5) = v9;
    result = IppInternalQueryAncillaryData(v11, v6, a2, (unsigned int)&a5, a4);
    if ( (int)result < 0 )
      return result;
    if ( v15 == -1 )
      v13 = (int)a5;
    else
      v13 = v15 - (_DWORD)a5;
    result = 0LL;
  }
  else
  {
    result = v10(v14);
    v13 = v15;
  }
  if ( (int)result >= 0 )
    *v8 = v13;
  return result;
}
