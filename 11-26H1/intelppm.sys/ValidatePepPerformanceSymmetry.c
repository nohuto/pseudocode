/*
 * XREFs of ValidatePepPerformanceSymmetry
 * Callers:
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     WPP_RECORDER_SF_SS
 *     WPP_RECORDER_SF_SSd
 *     WPP_RECORDER_SF_SSs
 */

__int64 __fastcall ValidatePepPerformanceSymmetry(const wchar_t *a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 i; // rbx
  __int64 v10; // rdx
  char v11; // al
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-69h]
  _DWORD v17[2]; // [rsp+40h] [rbp-49h]
  __int64 v18; // [rsp+48h] [rbp-41h]
  int v19; // [rsp+50h] [rbp-39h]
  const char *v20; // [rsp+58h] [rbp-31h]
  int v21; // [rsp+60h] [rbp-29h]
  const char *v22; // [rsp+68h] [rbp-21h]
  int v23; // [rsp+70h] [rbp-19h]
  const char *v24; // [rsp+78h] [rbp-11h]
  int v25; // [rsp+80h] [rbp-9h]
  const char *v26; // [rsp+88h] [rbp-1h]
  int v27; // [rsp+90h] [rbp+7h]
  const char *v28; // [rsp+98h] [rbp+Fh]
  int v29; // [rsp+A0h] [rbp+17h]
  const char *v30; // [rsp+A8h] [rbp+1Fh]

  v17[0] = 4;
  v18 = (__int64)"HighestPerformance";
  v4 = 0;
  v19 = 8;
  v20 = "NominalPerformance";
  v21 = 12;
  v22 = "LowestNonlinearPerformance";
  v23 = 16;
  v24 = "LowestPerformance";
  v25 = 20;
  v26 = "NominalFrequency";
  v27 = 48;
  v28 = "FrequencyCounterIndex";
  v29 = 52;
  v30 = "PerformanceCounterIndex";
  for ( i = 0LL; i != 7; ++i )
  {
    v10 = 2 * i;
    if ( *(_DWORD *)(a2 + (unsigned int)v17[4 * i]) != *(_DWORD *)(a4 + (unsigned int)v17[4 * i]) )
    {
      v4 = -1073741823;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SSs(
          WPP_GLOBAL_Control->AutoLogContext,
          v10,
          (__int64)a3,
          0x4Fu,
          v16,
          a1,
          a3,
          (const char *)*(&v18 + 2 * i));
      }
    }
  }
  v11 = *(_BYTE *)(a2 + 37);
  if ( v11 == *(_BYTE *)(a4 + 37) )
  {
    v12 = 0LL;
    if ( v11 )
    {
      do
      {
        v13 = *(_QWORD *)(a4 + 40);
        v14 = *(_QWORD *)(a2 + 40);
        if ( *(_DWORD *)(v14 + 24 * v12) != *(_DWORD *)(v13 + 24 * v12)
          || *(_DWORD *)(v14 + 24 * v12 + 4) != *(_DWORD *)(v13 + 24 * v12 + 4) )
        {
          v4 = -1073741823;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_SSd(
              WPP_GLOBAL_Control->AutoLogContext,
              v14,
              v13,
              (__int64)&WPP_RECORDER_INITIALIZED,
              v16,
              a1,
              a3);
          }
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < *(unsigned __int8 *)(a2 + 37) );
    }
  }
  else
  {
    v4 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_SS(WPP_GLOBAL_Control->AutoLogContext, v10, (__int64)a3, 0x50u, v16, a1, a3);
    }
  }
  return v4;
}
