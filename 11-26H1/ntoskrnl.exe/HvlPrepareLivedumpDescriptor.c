/*
 * XREFs of HvlPrepareLivedumpDescriptor
 * Callers:
 *     IopLiveDumpAllocateExtraBuffers
 * Callees:
 *     HvlSetupLiveDumpBuffer
 *     VslAbortLiveDump
 *     VslpAddLiveDumpBufferChunk
 *     VslpLiveDumpStart
 *     VslpSetupLiveDumpBuffer
 */

__int64 __fastcall HvlPrepareLivedumpDescriptor(
        __int64 *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5,
        unsigned __int64 *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  int v10; // ebp
  unsigned int v12; // r8d
  char **v13; // rsi
  int v14; // ebx
  unsigned int v15; // edi

  v10 = BufferChunkSizeInPages;
  v12 = BufferChunkSizeInPages;
  v13 = (char **)a1;
  if ( VslVsmEnabled )
  {
    v14 = VslpLiveDumpStart(a2, a3, BufferChunkSizeInPages);
    if ( v14 >= 0 )
    {
      v15 = a3 + a2;
      if ( v15 )
      {
        while ( 1 )
        {
          v14 = VslpAddLiveDumpBufferChunk(*v13, v10);
          if ( v14 < 0 )
          {
            break;
          }
          ++v13;
          if ( !--v15 )
          {
            goto LABEL_7;
          }
        }
      }
      else
      {
LABEL_7:
        v14 = VslpSetupLiveDumpBuffer(a5, a6, a7, a8, a9);
        if ( v14 >= 0 )
        {
          return (unsigned int)v14;
        }
      }
      VslAbortLiveDump();
    }
  }
  else
  {
    *a7 = 0LL;
    *a8 = 0LL;
    return (unsigned int)HvlSetupLiveDumpBuffer(a1, a2, v12, a5, a6, a9);
  }
  return (unsigned int)v14;
}
