/*
 * XREFs of ObpCaptureHandleInformation
 * Callers:
 *     <none>
 * Callees:
 *     ExGetHandlePointer
 */

__int64 __fastcall ObpCaptureHandleInformation(
        int a1,
        __int64 a2,
        __int16 a3,
        __int64 *a4,
        __int16 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned __int64 HandlePointer; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax

  *a7 += 24;
  if ( *a7 < 0x18 )
  {
    return 3221225621LL;
  }
  if ( a6 < *a7 )
  {
    return 3221225476LL;
  }
  HandlePointer = ExGetHandlePointer(a4);
  **(_WORD **)a2 = a3;
  *(_BYTE *)(*(_QWORD *)a2 + 5LL) = ((__int64)*(unsigned int *)a4 >> 17) & 7;
  *(_BYTE *)(*(_QWORD *)a2 + 4LL) = *(_BYTE *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer))]
                                             + 40);
  *(_WORD *)(*(_QWORD *)a2 + 6LL) = a5;
  v12 = 0LL;
  v13 = HandlePointer + 48;
  if ( !a1 )
  {
    v12 = v13;
  }
  *(_QWORD *)(*(_QWORD *)a2 + 8LL) = v12;
  *(_WORD *)(*(_QWORD *)a2 + 2LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 16LL) = a4[1] & 0x1FFFFFF;
  *(_QWORD *)a2 += 24LL;
  return 0LL;
}
