/*
 * XREFs of EQoSpPolicyValidateTranslationTable @ 0x1C01E8FF8
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x1C01E8EE0 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlStringCbLengthW @ 0x1C0098FE8 (RtlStringCbLengthW.c)
 */

char __fastcall EQoSpPolicyValidateTranslationTable(_DWORD *a1, int a2, int a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  unsigned int v6; // r14d
  unsigned __int64 v7; // rbx
  __int64 v8; // r15
  unsigned int *v9; // rsi
  int v10; // ebp
  unsigned int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // rcx
  size_t pcbLength; // [rsp+50h] [rbp+8h] BYREF

  v4 = (unsigned int)a1[3];
  v5 = (unsigned int)a1[4];
  v6 = a1[2];
  if ( (_DWORD)v4 == a2 && (_DWORD)v5 + a2 == a3 && (unsigned int)v5 <= 0x200000 )
  {
    v7 = 8LL * v6;
    if ( v7 <= 0xFFFFFFFF )
    {
      if ( (_DWORD)v7 )
      {
        if ( (unsigned int)v7 < (unsigned int)v5 && (((_BYTE)v5 - (_BYTE)v7) & 1) == 0 )
        {
          v8 = (unsigned int)v4;
          if ( !*(_WORD *)((char *)a1 + v4 + v5 - 2) )
          {
            v9 = (_DWORD *)((char *)a1 + v4);
            v10 = 0;
            v11 = v5 - 2;
            if ( !v6 )
              return 1;
            while ( 1 )
            {
              v12 = *v9;
              if ( (unsigned int)v12 < (unsigned int)v7 )
                break;
              if ( (unsigned int)v12 > v11 )
                break;
              if ( (((_BYTE)v12 - (_BYTE)v7) & 1) != 0 )
                break;
              if ( RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v8 + v12), v11 - v12 + 2, &pcbLength) < 0 )
                break;
              if ( !pcbLength )
                break;
              v13 = v9[1];
              if ( (unsigned int)v13 < (unsigned int)v7
                || (unsigned int)v13 > v11
                || (((_BYTE)v13 - (_BYTE)v7) & 1) != 0
                || RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v8 + v13), v11 - v13 + 2, &pcbLength) < 0
                || !pcbLength )
              {
                break;
              }
              v9 += 2;
              if ( ++v10 >= v6 )
                return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}
