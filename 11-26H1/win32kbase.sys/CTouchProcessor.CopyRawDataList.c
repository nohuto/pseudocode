/*
 * XREFs of ?CopyRawDataList@CTouchProcessor@@IEAAPEAUCPointerRawData@@PEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 * Callees:
 *     ?FreePointerRawDataList@CTouchProcessor@@AEAAXPEAUCPointerRawData@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

struct CPointerRawData *__fastcall CTouchProcessor::CopyRawDataList(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2)
{
  __int64 v2; // rdi
  _OWORD *v3; // rbp
  struct CPointerRawData *v4; // rsi
  _OWORD *v6; // rax
  _OWORD *v7; // rbx
  PVOID v8; // rax

  v2 = *((_QWORD *)a2 + 29);
  v3 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    if ( !v2 )
    {
      return v4;
    }
    v6 = Win32AllocPoolZInitImpl(256LL, 0x20uLL, 1685222229LL);
    v7 = v6;
    if ( !v6 )
    {
      break;
    }
    *v6 = *(_OWORD *)v2;
    v6[1] = *(_OWORD *)(v2 + 16);
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    v8 = Win32AllocPoolZInitImpl(256LL, *(unsigned int *)(v2 + 8), 1685222229LL);
    *((_QWORD *)v7 + 2) = v8;
    if ( !v8 )
    {
      break;
    }
    memmove(v8, *(const void **)(v2 + 16), *(unsigned int *)(v2 + 8));
    if ( v3 )
    {
      *((_QWORD *)v3 + 3) = v7;
    }
    else
    {
      v4 = (struct CPointerRawData *)v7;
    }
    v2 = *(_QWORD *)(v2 + 24);
    v3 = v7;
  }
  if ( v4 )
  {
    CTouchProcessor::FreePointerRawDataList(this, v4);
  }
  if ( v7 )
  {
    GreDeleteFastMutex((char *)v7);
  }
  return 0LL;
}
