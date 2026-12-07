/*
 * XREFs of MiLogPinDriverAddressesWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     MiLogPinDriverAddress
 *     RtlInterlockedClearBitRun
 */

__int16 MiLogPinDriverAddressesWorker()
{
  __int64 v0; // rbx
  __int64 v1; // rax
  unsigned int v2; // r10d
  unsigned int i; // ebx
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // rcx
  char *v8; // r12
  char *v9; // r14
  int v10; // r13d
  __int16 result; // ax
  __int64 v12; // r8
  int v13; // r9d
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-81h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-7Dh] BYREF
  __int64 v19; // [rsp+40h] [rbp-79h] BYREF
  __int64 v20; // [rsp+48h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+50h] [rbp-69h] BYREF
  __int64 *v22; // [rsp+70h] [rbp-49h]
  __int64 v23; // [rsp+78h] [rbp-41h]
  unsigned int *v24; // [rsp+80h] [rbp-39h]
  __int64 v25; // [rsp+88h] [rbp-31h]
  unsigned int *v26; // [rsp+90h] [rbp-29h]
  __int64 v27; // [rsp+98h] [rbp-21h]
  __int64 *v28; // [rsp+A0h] [rbp-19h]
  __int64 v29; // [rsp+A8h] [rbp-11h]
  __int64 *v30; // [rsp+B0h] [rbp-9h]
  __int64 v31; // [rsp+B8h] [rbp-1h]

  v0 = 0LL;
  do
  {
    v1 = MiPinDriverAddressLog[v0];
    v16 = v1;
    if ( (v1 & 1) != 0 )
    {
      LODWORD(v16) = v1 & 0xFFFFFFFE;
      MiPinDriverAddressLog[v0] = v16;
      RtlInterlockedClearBitRun(&BitMapHeader, v0, 1u);
      MiLogPinDriverAddress(&v16);
    }
    v0 = (unsigned int)(v0 + 1);
  }
  while ( (unsigned int)v0 < 0x800 );
  v2 = 0;
  for ( i = 0; i < 2; ++i )
  {
    v4 = v2;
    v5 = i;
    do
    {
      v6 = v2;
      v7 = 16 * (v4 + 2 * v5);
      v8 = (char *)&unk_140EF9450 + v7;
      v9 = (char *)&unk_140EF9454 + v7;
      do
      {
        v10 = *(_DWORD *)&v8[8 * v6];
        if ( v10 != *(_DWORD *)&v9[8 * v6] )
        {
          if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000000LL) )
          {
            v23 = 8LL;
            v17 = i;
            v19 = (unsigned int)(v10 - v13);
            v25 = 4LL;
            v22 = &v19;
            v27 = 4LL;
            v24 = &v17;
            v14 = v2;
            v29 = 4LL;
            LOBYTE(v14) = v4 == 1;
            v20 = 0x1000000LL;
            v18 = v14;
            v31 = 8LL;
            v26 = &v18;
            v15 = v2;
            LOBYTE(v15) = v6 == 1;
            LODWORD(v16) = v15;
            v28 = &v16;
            v30 = &v20;
            tlgWriteAgg(v12, (unsigned __int8 *)&byte_14005C973, v12, 7u, (unsigned __int8 *)&v21);
            v2 = 0;
          }
          *(_DWORD *)&v9[8 * v6] = v10;
        }
        ++v6;
      }
      while ( v6 < 2 );
      ++v4;
      v5 = i;
    }
    while ( v4 < 2 );
  }
  result = word_140EF94B0;
  word_140EF94B0 = v2;
  return result;
}
