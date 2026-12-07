/*
 * XREFs of ObpCaptureHandleInformationEx
 * Callers:
 *     <none>
 * Callees:
 *     ExGetHandlePointer
 */

__int64 __fastcall ObpCaptureHandleInformationEx(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned __int64 HandlePointer; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax

  *a7 += 40;
  if ( *a7 < 0x28 )
  {
    return 3221225621LL;
  }
  if ( a6 < *a7 )
  {
    return 3221225476LL;
  }
  HandlePointer = ExGetHandlePointer(a4);
  *(_QWORD *)(*(_QWORD *)a2 + 8LL) = a3;
  *(_DWORD *)(*(_QWORD *)a2 + 32LL) = ((__int64)*(unsigned int *)a4 >> 17) & 7;
  *(_WORD *)(*(_QWORD *)a2 + 30LL) = *(unsigned __int8 *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer))]
                                                        + 40);
  *(_QWORD *)(*(_QWORD *)a2 + 16LL) = a5;
  v12 = 0LL;
  v13 = HandlePointer + 48;
  if ( !a1 )
  {
    v12 = v13;
  }
  **(_QWORD **)a2 = v12;
  *(_WORD *)(*(_QWORD *)a2 + 28LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 24LL) = a4[1] & 0x1FFFFFF;
  *(_QWORD *)a2 += 40LL;
  return 0LL;
}
