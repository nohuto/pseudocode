/*
 * XREFs of ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 * Callers:
 *     GreCreatePatternBrushInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VBRUSHMEMOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EK@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     ?vKeepIt@SURFREF@@QEAAXXZ
 *     ?vLockAll@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline
 *     HmgDecrementShareReferenceCount
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

BRUSHMEMOBJ *__fastcall BRUSHMEMOBJ::BRUSHMEMOBJ(
        BRUSHMEMOBJ *this,
        HSURF a2,
        HBITMAP a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  unsigned int v11; // ebx
  struct BRUSH *v12; // rax
  __int64 v13; // rcx
  struct BRUSH *v14; // rdi
  _DWORD *v15; // rcx
  struct Gre::Base::SESSION_GLOBALS *v16; // rbx
  __int64 SessionState; // rax
  int *v19[4]; // [rsp+38h] [rbp-31h] BYREF
  int *v20; // [rsp+58h] [rbp-11h]
  _OWORD v21[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v22; // [rsp+80h] [rbp+17h]
  char v23; // [rsp+88h] [rbp+1Fh]

  *((_DWORD *)this + 2) = 0;
  UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>::UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>((unsigned __int64)this + 16);
  v11 = a6;
  if ( a5 == 1 )
  {
    v11 = a6 | 0x1000;
  }
  else if ( a5 == 2 )
  {
    v11 = a6 | 0x2000;
  }
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v19);
  v20 = 0LL;
  if ( (unsigned int)Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline()
    && a2
    && (SURFREF::vLockAll((SURFREF *)v19, a2), !v20) )
  {
    SURFREF::~SURFREF(v19);
  }
  else
  {
    v12 = BRUSHMEMOBJ::pbrAllocBrush(this, a7);
    *(_QWORD *)this = v12;
    v14 = v12;
    if ( v12 )
    {
      v15 = (_DWORD *)*((_QWORD *)v12 + 6);
      *((_DWORD *)v12 + 19) = 0;
      *((_DWORD *)v12 + 20) = 13;
      *((_QWORD *)v12 + 3) = a2;
      *((_QWORD *)v12 + 4) = a3;
      *v15 = 0;
      *((_DWORD *)v12 + 10) = v11;
      if ( a4 )
      {
        *((_DWORD *)v12 + 10) = v11 | 0x20003;
      }
      v16 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v15) + 88);
      memset(v21, 0, sizeof(v21));
      PushThreadGuardedObject(
        v21,
        (__int64)v21,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v22 = 0LL;
      v23 = 0;
      if ( HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v21, v16, v14, 0x10u, 2) )
      {
        if ( (unsigned int)Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline() )
        {
          SURFREF::vKeepIt(v19);
        }
      }
      else
      {
        FreeBrushMemory(v14);
        *(_QWORD *)this = 0LL;
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v21);
    }
    if ( v20 )
    {
      SessionState = W32GetSessionState(v13);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v20);
    }
    PopThreadGuardedObject(v19);
  }
  return this;
}
