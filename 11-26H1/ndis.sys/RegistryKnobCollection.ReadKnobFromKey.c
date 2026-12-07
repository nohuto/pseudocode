/*
 * XREFs of ?ReadKnobFromKey@RegistryKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 * Callers:
 *     ?ReadKnobFromKey@ExecutionContextCpuKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?ReadKnobFromKey@InterfaceProfileKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 * Callees:
 *     ?QueryValueUlong64@KRegKey@@QEAAJPEB_WPEA_K@Z
 *     ?QueryValueUlong@KRegKey@@QEAAJPEBU_UNICODE_STRING@@PEAK@Z
 *     ?ValidateKnobValue@KnobCollection@@QEAAJAEA_KAEBUKnobDescriptor@@@Z
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall RegistryKnobCollection::ReadKnobFromKey(
        RegistryKnobCollection *this,
        KRegKey *a2,
        const struct KnobDescriptor *a3,
        struct KnobState *a4)
{
  ConfigKnobFlag Flags; // r10d
  unsigned int v5; // eax
  wchar_t *Name; // rdx
  NTSTATUS v11; // ebx
  __int64 v13; // r8
  wchar_t *v14; // rcx
  __int16 v15; // r8
  unsigned __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  struct _UNICODE_STRING v17; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+18h] BYREF

  Flags = a3->Flags;
  v5 = 0;
  v16 = 0LL;
  Name = (wchar_t *)a3->Name;
  if ( (Flags & 4) != 0 )
  {
    v11 = KRegKey::QueryValueUlong64(a2, Name, &v16);
  }
  else
  {
    v18 = 0;
    v17 = 0LL;
    if ( !Name )
    {
      goto LABEL_3;
    }
    v13 = 0x7FFFLL;
    v14 = Name;
    do
    {
      if ( !*v14 )
      {
        break;
      }
      ++v14;
      --v13;
    }
    while ( v13 );
    v11 = STATUS_INVALID_PARAMETER;
    if ( v13 )
    {
      v11 = 0;
      v15 = 2 * v13;
      v17.Buffer = Name;
      v17.Length = -2 - v15;
      v17.MaximumLength = -v15;
    }
    if ( v11 >= 0 )
    {
LABEL_3:
      v11 = KRegKey::QueryValueUlong(a2, &v17, &v18);
      v5 = v18;
    }
    v16 = v5;
  }
  if ( !v11 )
  {
    v11 = KnobCollection::ValidateKnobValue(this, &v16, a3);
    if ( !v11 )
    {
      *(_QWORD *)a4 = v16;
      return 0LL;
    }
  }
  if ( v11 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return 3221226021LL;
  }
  if ( v11 == STATUS_BUFFER_TOO_SMALL || v11 == STATUS_OBJECT_TYPE_MISMATCH || v11 == STATUS_BAD_DATA )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0xCu,
        (LPGUID)&WPP_5727a9fad38f371d27467642e4002c95_Traceguids,
        a3->Name,
        v11);
    }
    return 3221226021LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xDu,
      (LPGUID)&WPP_5727a9fad38f371d27467642e4002c95_Traceguids,
      a3->Name,
      v11);
  }
  return (unsigned int)v11;
}
