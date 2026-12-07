/*
 * XREFs of TppWorkWait
 * Callers:
 *     TpWaitForWait
 *     TpWaitForWork
 * Callees:
 *     TppBarrierAdjust
 *     TppETWCallbackCancel
 */

int __fastcall TppWorkWait(__int64 a1, int a2)
{
  unsigned __int32 v3; // eax
  int v4; // edi
  struct _PEB *v5; // rax
  _DWORD *SharedData; // rcx
  _BYTE *v7; // rcx
  unsigned __int32 v8; // ecx

  _m_prefetchw((const void *)(a1 + 232));
  v3 = *(_DWORD *)(a1 + 232);
  if ( a2 )
  {
    while ( v3 >= 2 )
    {
      v4 = v3 >> 1;
      v8 = v3;
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 232), v3 & 1, v3);
      if ( v3 == v8 )
      {
        goto LABEL_4;
      }
    }
  }
  v4 = 0;
LABEL_4:
  TppBarrierAdjust((volatile signed __int64 *)(a1 + 56), -v4, 1);
  v5 = NtCurrentPeb();
  SharedData = v5->SharedData;
  if ( SharedData && *SharedData )
  {
    v5 = NtCurrentPeb();
    v7 = (char *)v5->SharedData + 556;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v7 && v4 )
  {
    LODWORD(v5) = TppETWCallbackCancel(
                    *(_QWORD *)(a1 + 144),
                    a1 + 200,
                    *(_QWORD *)(a1 + 80),
                    *(_QWORD *)(a1 + 88),
                    *(_QWORD *)(a1 + 104),
                    v4);
  }
  return (int)v5;
}
