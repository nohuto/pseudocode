/*
 * XREFs of PfCalculateProcessHash
 * Callers:
 *     PfProcessCreateNotification
 *     PfSnBeginAppLaunch
 *     PfSnOperationProcess
 *     PfSnSetAltPrefetchParam
 * Callees:
 *     ExFreePoolWithTag
 *     PfpLogApplicationEvent
 *     PsGetAllocatedFullProcessImageName
 *     RtlUpcaseUnicodeString
 */

__int64 __fastcall PfCalculateProcessHash(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // rdi
  int v4; // r14d
  int AllocatedFullProcessImageName; // eax
  PUNICODE_STRING v6; // rbx
  int v7; // esi
  __int64 Length; // r9
  unsigned __int8 *Buffer; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  PUNICODE_STRING DestinationString; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFFEuLL);
  DestinationString = 0LL;
  v4 = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    v2 = (_QWORD *)a2;
  }
  if ( !*(_QWORD *)(a1 + 680) )
  {
    v7 = -1073741275;
    return v7 & (unsigned int)-(v2 != 0LL);
  }
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageName(a1, &DestinationString);
  v6 = DestinationString;
  v7 = AllocatedFullProcessImageName;
  if ( AllocatedFullProcessImageName >= 0 )
  {
    if ( DestinationString->Length )
    {
      RtlUpcaseUnicodeString(DestinationString, DestinationString, 0);
      if ( *(_DWORD *)(a1 + 900) )
      {
LABEL_16:
        if ( v4 )
        {
          PfpLogApplicationEvent(a1, (__int64)v6, 0LL);
        }
        if ( v2 )
        {
          *v2 = v6;
          v6 = 0LL;
        }
        v7 = 0;
        goto LABEL_21;
      }
      Length = v6->Length;
      Buffer = (unsigned __int8 *)v6->Buffer;
      v10 = 314159LL;
      if ( (unsigned __int16)Length >= 8u )
      {
        do
        {
          Length -= 8LL;
          v11 = Buffer[7];
          v12 = 37
              * (Buffer[6]
               + 37
               * (Buffer[5]
                + 37 * (Buffer[4] + 37 * (Buffer[3] + 37 * (Buffer[2] + 37 * (Buffer[1] + 37 * (*Buffer + 37 * v10)))))));
          Buffer += 8;
          v10 = v11 + v12;
        }
        while ( Length >= 8 );
      }
      v13 = Length - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v16 = v14 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                v19 = v18 - 1;
                if ( v19 )
                {
                  if ( v19 != 1 )
                  {
                    goto LABEL_13;
                  }
                  LODWORD(v10) = *Buffer++ + 37 * v10;
                }
                LODWORD(v10) = *Buffer++ + 37 * v10;
              }
              LODWORD(v10) = *Buffer++ + 37 * v10;
            }
            LODWORD(v10) = *Buffer++ + 37 * v10;
          }
          LODWORD(v10) = *Buffer++ + 37 * v10;
        }
        LODWORD(v10) = *Buffer++ + 37 * v10;
      }
      LODWORD(v10) = *Buffer + 37 * v10;
LABEL_13:
      if ( (unsigned int)v10 <= 1 )
      {
        LODWORD(v10) = 1;
      }
      *(_DWORD *)(a1 + 900) = v10;
      goto LABEL_16;
    }
    v7 = -1073741198;
  }
LABEL_21:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v7 & (unsigned int)-(v2 != 0LL);
}
