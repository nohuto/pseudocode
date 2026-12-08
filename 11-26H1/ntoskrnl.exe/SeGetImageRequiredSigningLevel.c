/*
 * XREFs of SeGetImageRequiredSigningLevel
 * Callers:
 *     MiReleaseImageSection
 *     MiValidateExistingImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlIsUntrustedObject
 *     SeCompareSigningLevels
 */

__int64 __fastcall SeGetImageRequiredSigningLevel(__int64 Object, __int64 a2, __int64 a3, char a4, char *a5)
{
  void *v5; // r15
  char v6; // di
  int v7; // ebp
  char v8; // si
  struct _KTHREAD *CurrentThread; // r14
  _KPROCESS *Process; // r14
  char v11; // cl
  char v13; // [rsp+30h] [rbp-48h] BYREF
  char v14; // [rsp+31h] [rbp-47h] BYREF
  BOOLEAN IsUntrustedObject[70]; // [rsp+32h] [rbp-46h] BYREF

  v5 = (void *)Object;
  v6 = a3;
  v13 = 0;
  v14 = 0;
  IsUntrustedObject[0] = 0;
  if ( qword_140F09B50 )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(Object, a2, a3, a4, a5);
  }
  else
  {
    v8 = SeILSigningPolicy;
    v7 = 0;
    if ( !SeILSigningPolicy )
    {
      v8 = SeILSigningPolicyRuntime;
    }
    if ( v8 != 2 || (_BYTE)a3 )
    {
      if ( (_BYTE)a3 != 2 || v8 )
      {
        CurrentThread = KeGetCurrentThread();
        if ( !(_BYTE)a3
          || (a2 & 0x10) != 0
          || (Process = CurrentThread->ApcState.Process,
              LOBYTE(a2) = a3,
              LOBYTE(Object) = a4,
              (unsigned int)SeCompareSigningLevels(Object, a2))
          || (Process[3].ActiveGroupsMask.Masks[1] & 0x70000) != 0
          || v6 != 6 )
        {
          *a5 = v6;
          return (unsigned int)v7;
        }
        if ( ((__int64)Process[4].ThreadListHead.Flink & 0x800000) != 0 )
        {
          goto LABEL_17;
        }
        if ( !qword_140F09B18 )
        {
          return (unsigned int)-1073741823;
        }
        v7 = guard_dispatch_icall_no_overrides((__int64)v5, &v13, &v14);
        if ( v7 < 0 )
        {
          return (unsigned int)v7;
        }
        if ( v13 || v14 )
        {
          goto LABEL_17;
        }
        v7 = RtlIsUntrustedObject(0LL, v5, IsUntrustedObject);
        if ( v7 < 0 )
        {
          return (unsigned int)v7;
        }
        if ( IsUntrustedObject[0] )
        {
LABEL_17:
          *a5 = 6;
        }
        else if ( (unsigned __int8)v8 < 2u )
        {
          *a5 = 0;
        }
        else
        {
          v11 = 9;
          if ( v8 != 2 )
          {
            v11 = 6;
          }
          *a5 = v11;
        }
      }
      else
      {
        *a5 = 0;
      }
    }
    else
    {
      *a5 = 2;
    }
  }
  return (unsigned int)v7;
}
