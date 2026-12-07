/*
 * XREFs of KiSendFreeze
 * Callers:
 *     KeBugCheck2
 *     KeFreezeExecution
 *     KiBugCheckRecoveryFreezeOtherProcessors
 * Callees:
 *     HalSendNMI
 *     KeEnumerateNextProcessor
 *     KeRemoveProcessorAffinityEx
 */

__int64 __fastcall KiSendFreeze(struct _KAFFINITY_EX *a1, char a2)
{
  __int64 result; // rax
  int v5; // edi
  unsigned __int16 *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // rcx
  signed __int32 v9; // eax
  unsigned __int16 *v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+32h] [rbp-36h]
  __int16 v13; // [rsp+36h] [rbp-32h]
  unsigned int v14; // [rsp+80h] [rbp+18h] BYREF

  v12 = 0;
  v13 = 0;
  v14 = 0;
  result = (unsigned int)_InterlockedIncrement(&KiFreezeNestingLevel);
  if ( (int)result <= 1 )
  {
    v11 = 0;
    v5 = 0;
    v6 = (unsigned __int16 *)a1->Bitmap[0];
    v10[0] = &a1->Count;
    v10[1] = v6;
    result = KeEnumerateNextProcessor(&v14, v10);
    if ( !(_DWORD)result )
    {
      while ( 1 )
      {
        v7 = v14;
        v8 = KiProcessorBlock[v14];
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 11784), 5, 0);
        if ( a2 )
        {
          if ( v9 )
          {
            do
            {
              do
              {
                _mm_pause();
              }
              while ( *(_DWORD *)(v8 + 11784) );
            }
            while ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 11784), 5, 0) );
          }
        }
        else if ( v9 )
        {
          KeRemoveProcessorAffinityEx(&a1->Count, v7);
          goto LABEL_8;
        }
        ++v5;
LABEL_8:
        result = KeEnumerateNextProcessor(&v14, v10);
        if ( (_DWORD)result )
        {
          if ( v5 )
          {
            return HalSendNMI(a1);
          }
          return result;
        }
      }
    }
  }
  return result;
}
