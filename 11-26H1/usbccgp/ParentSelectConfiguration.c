/*
 * XREFs of ParentSelectConfiguration @ 0x140027914
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     SubmitUrb @ 0x1400016B8 (SubmitUrb.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     BuildSelectConfigUrb @ 0x14000A360 (BuildSelectConfigUrb.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 *     RecordStartFailData @ 0x14001049C (RecordStartFailData.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall ParentSelectConfiguration(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  _FILE_OBJECT *v8; // rax
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  _FILE_OBJECT *v12; // rsi
  int v13; // edx
  int v14; // ebx
  _SECTION_OBJECT_POINTERS **p_SectionObjectPointer; // r14
  unsigned int v16; // ebp
  __int64 v17; // r15
  void *Pool2; // rax
  int v19; // edx
  __int64 v21; // [rsp+20h] [rbp-48h]
  size_t Size; // [rsp+30h] [rbp-38h]

  v8 = (_FILE_OBJECT *)BuildSelectConfigUrb(a1, (__int64)a2, a4, a5);
  v12 = v8;
  if ( v8 )
  {
    v14 = SubmitUrb(a1, v8, v10, v11, v21, 0);
    if ( v14 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(a1 + 1368),
          v13,
          8,
          15,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
          v14);
      }
      LODWORD(Size) = a2[1];
      RecordStartFailData(a1, v14, *(_DWORD *)(&v12->Size + 1), -1610612728, 1347633990, a2, Size);
    }
    else
    {
      p_SectionObjectPointer = &v12->SectionObjectPointer;
      v16 = 0;
      *(_QWORD *)(a1 + 72) = v12->FsContext2;
      while ( v16 < a5 )
      {
        v17 = *(unsigned __int16 *)p_SectionObjectPointer;
        Pool2 = (void *)ExAllocatePool2(64LL, v17, 1130525525LL);
        *(_QWORD *)(a4 + 16LL * v16 + 8) = Pool2;
        if ( !Pool2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v19) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v19,
              8,
              16,
              (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
          }
          LODWORD(Size) = 0;
          v14 = -1073741670;
          RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347633993, 0LL, Size);
          break;
        }
        memmove(Pool2, p_SectionObjectPointer, (unsigned int)v17);
        p_SectionObjectPointer = (_SECTION_OBJECT_POINTERS **)((char *)p_SectionObjectPointer + v17);
        ++v16;
      }
    }
    ExFreePoolWithTag(v12, 0x43627355u);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v9, 8, 14, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
    }
    LODWORD(Size) = 0;
    v14 = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347634005, 0LL, Size);
  }
  return (unsigned int)v14;
}
