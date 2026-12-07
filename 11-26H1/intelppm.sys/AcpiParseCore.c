/*
 * XREFs of AcpiParseCore
 * Callers:
 *     AcpiEval_CPC
 *     AcpiEval_CSD
 *     AcpiEval_CST
 *     AcpiEval_PCCP
 *     AcpiEval_PCT_PTC
 *     AcpiEval_PSD_TSD
 *     AcpiEval_PSS
 *     AcpiEval_TSS
 *     AcpiEval_XPSS
 *     AcpiParseCpcResourcePriorityRegisterDescriptor
 *     AcpiParseLpiObject
 * Callees:
 *     _guard_dispatch_icall
 *     GetObjectTypeName
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_sd
 *     WPP_RECORDER_SF_ss
 *     WPP_RECORDER_SF_sss
 */

__int64 __fastcall AcpiParseCore(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        const char *a7,
        char a8)
{
  __int64 v8; // r15
  unsigned int v9; // r14d
  unsigned __int16 *v10; // rbx
  unsigned int v11; // ebp
  unsigned __int64 v12; // rax
  unsigned int v13; // r13d
  unsigned __int16 v15; // dx
  unsigned __int8 *v16; // rsi
  int v17; // edi
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v21; // r9
  const char *ObjectTypeName; // rax
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdi
  USHORT v26; // r9
  USHORT v27; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  unsigned __int64 i; // [rsp+90h] [rbp+8h]

  v8 = 0LL;
  v9 = 0;
  v10 = (unsigned __int16 *)a3;
  v11 = *(unsigned __int8 *)(a1 + 24LL * (unsigned int)(a2 - 1)) + 1;
  v12 = a3 + a4;
  v13 = a2;
  for ( i = v12; ; v12 = i )
  {
    if ( (unsigned __int64)v10 >= v12 )
    {
      if ( v9 == v11 )
      {
        return 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1072431093;
      }
      v27 = 77;
LABEL_48:
      WPP_RECORDER_SF_sd(WPP_GLOBAL_Control->AutoLogContext, a2, a3, v27, MessageGuid, a7);
      return (unsigned int)-1072431093;
    }
    if ( v9 >= v11 )
    {
      if ( (a8 & 1) != 0 )
      {
        return 261;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1072431093;
      }
      v27 = 70;
      goto LABEL_48;
    }
    v15 = *v10;
    while ( 1 )
    {
      if ( (unsigned int)v8 >= v13 )
      {
        goto LABEL_19;
      }
      v16 = (unsigned __int8 *)(a1 + 24 * v8);
      if ( *v16 == v9 && *((_WORD *)v16 + 1) == v15 )
      {
        break;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    if ( !v16 )
    {
      break;
    }
    v17 = (*((__int64 (__fastcall **)(unsigned __int16 *, __int64, _QWORD))v16 + 2))(
            v10,
            a5 + *((unsigned __int16 *)v16 + 2),
            a6 - (unsigned int)*((unsigned __int16 *)v16 + 2));
    if ( v17 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ss(WPP_GLOBAL_Control->AutoLogContext, a2, a3, v18, MessageGuid, a7, *((const char **)v16 + 1));
      }
      return (unsigned int)v17;
    }
    v19 = v10[1];
    ++v9;
    if ( (unsigned __int16)v19 < 4u )
    {
      v19 = 4LL;
    }
    v10 = (unsigned __int16 *)((char *)v10 + v19 + 4);
  }
LABEL_19:
  v21 = 0LL;
  if ( v13 )
  {
    while ( *(unsigned __int8 *)(a1 + 24 * v21) != v9 )
    {
      v21 = (unsigned int)(v21 + 1);
      if ( (unsigned int)v21 >= v13 )
      {
        return (unsigned int)-1072431096;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      ObjectTypeName = GetObjectTypeName(v15);
      WPP_RECORDER_SF_sss(
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        (__int64)ObjectTypeName,
        v24,
        MessageGuid,
        a7,
        *(const char **)(a1 + 24 * v24 + 8),
        ObjectTypeName);
    }
    v25 = 0LL;
    while ( 2 )
    {
      if ( *(unsigned __int8 *)(a1 + 24 * v25) != v9 )
      {
        goto LABEL_40;
      }
      if ( *(_WORD *)(a1 + 24 * v25 + 2) )
      {
        if ( *(_WORD *)(a1 + 24 * v25 + 2) == 1 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_40;
          }
          v26 = 73;
        }
        else
        {
          if ( *(_WORD *)(a1 + 24 * v25 + 2) != 2 )
          {
            if ( *(_WORD *)(a1 + 24 * v25 + 2) == 3 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = 75;
              break;
            }
LABEL_40:
            v25 = (unsigned int)(v25 + 1);
            if ( (unsigned int)v25 >= v13 )
            {
              return (unsigned int)-1072431096;
            }
            continue;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_40;
          }
          v26 = 74;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_40;
        }
        v26 = 72;
      }
      break;
    }
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v26,
      (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
    goto LABEL_40;
  }
  return (unsigned int)-1072431096;
}
