/*
 * XREFs of ValidateCpcSymmetry
 * Callers:
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     GetCpcRegisterDefinitionTable
 *     ValidateCpcResourcePrioritiesSymmetry
 *     ValidateRegisterSymmetry
 *     WPP_RECORDER_SF_SSdd
 *     WPP_RECORDER_SF_SSs
 */

__int64 __fastcall ValidateCpcSymmetry(const wchar_t *a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  int v4; // eax
  __int64 v6; // rdx
  __int64 v11; // rdi
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // [rsp+20h] [rbp-58h]
  unsigned int v16; // [rsp+88h] [rbp+10h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a4 + 4);
  v6 = *(unsigned int *)(a2 + 4);
  v17 = 0LL;
  v16 = 0;
  if ( (_DWORD)v6 == v4 )
  {
    GetCpcRegisterDefinitionTable(a2, &v17, &v16);
    v11 = 0LL;
    if ( v16 )
    {
      v12 = v17;
      do
      {
        v17 = 3 * v11;
        if ( !ValidateRegisterSymmetry(
                (_BYTE *)(*(unsigned int *)(v12 + 24 * v11) + a2),
                (const void *)(*(unsigned int *)(v12 + 24 * v11) + a4))
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_SSs(
            WPP_GLOBAL_Control->AutoLogContext,
            v13,
            v14,
            0x4Eu,
            v15,
            a1,
            a3,
            *(const char **)(v12 + 8 * v17 + 8));
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( (unsigned int)v11 < v16 );
    }
    return ValidateCpcResourcePrioritiesSymmetry(a1, *(unsigned int **)(a2 + 536), a3, *(_DWORD **)(a4 + 536));
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_SSdd(WPP_GLOBAL_Control->AutoLogContext, v6, (__int64)a3, 0x4Du, v15, a1, a3);
    }
    return 3221225473LL;
  }
}
