/*
 * XREFs of HvlpDmaFastFlushDeviceDomainVaList
 * Callers:
 *     HvlDmaFlushDeviceDomainVaList
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 *     memmove
 */

__int64 __fastcall HvlpDmaFastFlushDeviceDomainVaList(int *a1, unsigned int a2, const void *a3, char a4)
{
  int v4; // eax
  __int16 v6; // bx
  unsigned int v7; // edi
  __int64 i; // r8
  unsigned __int16 v9; // ax
  __int64 v11; // [rsp+30h] [rbp-98h]
  __int64 v12[2]; // [rsp+40h] [rbp-88h] BYREF
  int v13; // [rsp+50h] [rbp-78h]
  int v14; // [rsp+54h] [rbp-74h]
  __int64 v15; // [rsp+58h] [rbp-70h]
  _QWORD v16[10]; // [rsp+60h] [rbp-68h] BYREF

  v4 = *a1;
  v6 = a2;
  v12[1] = 0LL;
  v15 = 0LL;
  v12[0] = -1LL;
  v13 = 1;
  v7 = 8 * a2 + 32;
  v14 = v4;
  if ( a4 )
  {
    memmove(v16, a3, 8LL * a2);
    LODWORD(v15) = v15 | 1;
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v16[i] = *((_QWORD *)a3 + i) & 0x800LL | (*((_QWORD *)a3 + i) + (*((_QWORD *)a3 + i) & 0xC00LL));
    }
  }
  LODWORD(v11) = 65745;
  HIDWORD(v11) = v6 & 0xFFF;
  v9 = HvcallFastExtended(v11, v12, v7, 0LL, 0);
  return HvlpHvToNtStatus(v9);
}
