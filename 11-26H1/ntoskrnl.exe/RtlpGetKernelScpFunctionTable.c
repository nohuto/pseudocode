/*
 * XREFs of RtlpGetKernelScpFunctionTable
 * Callers:
 *     RtlCopyKernelScpUnwindInfo
 *     RtlCreateKernelScpFunctionTable
 * Callees:
 *     RtlImageDirectoryEntryToData
 */

unsigned int *__fastcall RtlpGetKernelScpFunctionTable(void *a1, __int64 a2, __int64 a3, unsigned int a4, int *a5)
{
  __int64 v5; // rdi
  unsigned int *v8; // r11
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rbx
  int v11; // edx
  unsigned __int64 v12; // rdi
  int v13; // ecx
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rax
  unsigned int *result; // rax
  int v18; // r9d
  unsigned int *v19; // rbx
  int v20; // ecx
  ULONG v21[6]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a4;
  v21[0] = 0;
  v8 = (unsigned int *)RtlImageDirectoryEntryToData(a1, 1u, 3u, v21);
  if ( v8 )
  {
    if ( v21[0] )
    {
      v9 = v21[0] / 0xCuLL;
      if ( v21[0] == 12 * v9 )
      {
        v10 = a3 - a2;
        v11 = v9 - 1;
        v12 = v10 + v5;
        v13 = 0;
        while ( v11 >= v13 )
        {
          v14 = (unsigned int)((v11 + v13) >> 1);
          v15 = v8[3 * (int)v14];
          if ( v12 > v15 )
          {
            v16 = v8[3 * (int)v14 + 1];
            if ( v10 < v16 )
            {
              if ( v10 > v15 || v12 < v16 )
              {
                return 0LL;
              }
              while ( (int)v14 > 0 && v8[3 * v14 - 3] >= v10 )
              {
                v14 = (unsigned int)(v14 - 1);
              }
              v18 = 1;
              v19 = &v8[3 * (int)v14];
              if ( (int)v14 + 1 < v9 )
              {
                do
                {
                  if ( v8[3 * (int)v14 + 4] > v12 )
                  {
                    break;
                  }
                  ++v18;
                  v20 = v14 + 2;
                  LODWORD(v14) = v14 + 1;
                }
                while ( v20 < v9 );
              }
              result = v19;
              *a5 = v18;
              return result;
            }
            v13 = v14 + 1;
          }
          else
          {
            v11 = v14 - 1;
          }
        }
      }
    }
  }
  return 0LL;
}
