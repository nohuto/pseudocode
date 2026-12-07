/*
 * XREFs of RtlQueryFeatureConfigurationBuffer
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcConfigurationTypeToBufferType
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

__int64 __fastcall RtlQueryFeatureConfigurationBuffer(__int64 a1, _QWORD *a2, void *a3, size_t *a4)
{
  __int64 v4; // rdi
  int v8; // ebp
  int v9; // ebx
  unsigned int v10; // eax
  const void *v11; // rdx
  size_t v12; // r8
  unsigned __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15[8]; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  v15[0] = 0LL;
  v8 = a1;
  if ( (unsigned int)a1 >= 2 )
  {
    v9 = -1073741811;
  }
  else
  {
    v9 = RtlpFcReferenceFeatureConfigurationBuffers(a1, 1, &v14, v15);
    if ( v9 < 0 )
    {
      v4 = v15[0];
    }
    else
    {
      v10 = RtlpFcConfigurationTypeToBufferType(v8);
      v4 = v15[0];
      v11 = *(const void **)(v15[0] + 24LL * v10 + 8);
      if ( !v11 )
      {
        if ( a2 )
        {
          *a2 = v14;
        }
        *a4 = 0LL;
LABEL_7:
        v9 = 0;
        goto LABEL_15;
      }
      v12 = *(_QWORD *)(v15[0] + 24LL * v10 + 16);
      if ( v12 <= *a4 )
      {
        if ( a2 )
        {
          *a2 = v14;
        }
        *a4 = v12;
        memmove(a3, v11, v12);
        goto LABEL_7;
      }
      *a4 = v12;
      v9 = -2147483643;
    }
  }
LABEL_15:
  if ( v4 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801C9C68, v4);
  }
  return (unsigned int)v9;
}
