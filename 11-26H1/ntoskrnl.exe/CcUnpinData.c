/*
 * XREFs of CcUnpinData
 * Callers:
 *     CcPinMappedData
 *     CcPinRead
 *     CcPreparePinWrite
 *     CcUnpinData
 *     CcUnpinDataForThread
 * Callees:
 *     CcUnpinData
 *     CcUnpinFileDataEx
 *     ExFreePoolWithTag
 */

void __stdcall CcUnpinData(PVOID Bcb)
{
  PVOID v1; // rbx
  char v2; // dl
  char *v3; // rdi
  bool v4; // zf

  v1 = Bcb;
  if ( ((unsigned __int8)Bcb & 1) != 0 )
  {
    v2 = 1;
    Bcb = (PVOID)((unsigned __int64)Bcb & 0xFFFFFFFFFFFFFFFEuLL);
LABEL_3:
    CcUnpinFileDataEx((char *)Bcb, v2, 0);
    return;
  }
  if ( *(_WORD *)Bcb != 762 )
  {
    v2 = 0;
    goto LABEL_3;
  }
  v3 = (char *)Bcb + 16;
  if ( *((_QWORD *)Bcb + 2) )
  {
    do
    {
      CcUnpinData(*(PVOID *)v3);
      v4 = *((_QWORD *)v3 + 1) == 0LL;
      v3 += 8;
    }
    while ( !v4 );
  }
  ExFreePoolWithTag(v1, 0);
}
