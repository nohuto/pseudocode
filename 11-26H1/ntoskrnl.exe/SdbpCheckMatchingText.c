/*
 * XREFs of SdbpCheckMatchingText
 * Callers:
 *     <none>
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     SdbpCheckMatchingTextEntry
 *     SdbpGetMatchingTextAttributes
 *     SdbpUmaInit_PCWSTR
 */

__int64 __fastcall SdbpCheckMatchingText(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v8; // r15d
  __int64 v9; // rcx
  __int128 v10; // kr00_16
  __int64 v11; // r14
  size_t v13; // [rsp+20h] [rbp-60h]
  int v14; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+54h] [rbp-2Ch] BYREF
  int v16; // [rsp+58h] [rbp-28h] BYREF
  int v17; // [rsp+5Ch] [rbp-24h] BYREF
  void *v18; // [rsp+60h] [rbp-20h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-18h] BYREF
  __int128 v20; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+B0h] [rbp+30h] BYREF

  v21 = 0x2000;
  *a1 = 0;
  v17 = 0;
  v16 = 0;
  Source = 0LL;
  v18 = 0LL;
  v15 = 0;
  v8 = 0;
  v14 = 0;
  v20 = 0LL;
  if ( (unsigned int)SdbpGetMatchingTextAttributes(a3, a5, &Source, &v18, &v15, &v14, (int *)&v21) )
  {
    SdbpUmaInit_PCWSTR((unsigned __int16 *)Source, (unsigned __int16 **)&v20);
    v10 = v20;
    if ( !(_QWORD)v20 && *((_QWORD *)&v20 + 1) )
    {
      AslLogCallPrintf((unsigned int)(v20 + 1), (__int64)"SdbpCheckMatchingText", 2305LL, (__int64)"Out of memory");
      goto LABEL_12;
    }
    v11 = a6;
    LODWORD(v13) = v15;
    if ( (unsigned int)SdbpCheckMatchingTextEntry(a2, a6, (unsigned __int16 *)v20, v18, v13, v14, v21, &v17, &v16) )
    {
      v8 = 1;
      *(_DWORD *)(v11 + 80) |= v16;
      *a1 = v17;
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingText", 2322LL, (__int64)"Failed to check MATCHING_TEXT entry");
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingText", 2299LL, (__int64)"Failed to read MATCHING_TEXT entry");
    v10 = v20;
  }
  if ( (_QWORD)v10 && (_QWORD)v10 != *((_QWORD *)&v10 + 1) )
  {
    AslFree(v9, (void *)v10);
  }
LABEL_12:
  if ( v18 )
  {
    AslFree(v9, v18);
  }
  return v8;
}
