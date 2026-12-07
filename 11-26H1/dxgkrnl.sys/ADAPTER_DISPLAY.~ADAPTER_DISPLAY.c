/*
 * XREFs of ??1ADAPTER_DISPLAY@@QEAA@XZ
 * Callers:
 *     ??_GADAPTER_DISPLAY@@QEAAPEAXI@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyOutputDuplManager@@YAJPEAVOUTPUTDUPL_MGR@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void __fastcall ADAPTER_DISPLAY::~ADAPTER_DISPLAY(ADAPTER_DISPLAY *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v6; // rbx
  __int64 *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 **v10; // rax
  char *v11; // rcx
  char *v12; // rbx
  _KEVENT *v13; // rcx
  _BYTE v14[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 88) )
    {
      Global = DXGGLOBAL::GetGlobal();
      v6 = *((_QWORD *)this + 15);
      v7 = (__int64 *)((v6 - 24) & -(__int64)(v6 != 0));
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGGLOBAL *)((char *)Global + 1536), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
      v8 = *v7;
      v9 = v6 - 16;
      if ( !v6 )
      {
        v9 = 8LL;
      }
      if ( *(__int64 **)(v8 + 8) != v7 || (v10 = *(__int64 ***)v9, *v10 != v7) )
      {
        __fastfail(3u);
      }
      *v10 = (__int64 *)v8;
      *(_QWORD *)(v8 + 8) = v10;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
    }
    DestroyOutputDuplManager(*((OUTPUTDUPL_MGR ***)this + 15), a2, a3);
    *((_QWORD *)this + 15) = 0LL;
  }
  v11 = (char *)*((_QWORD *)this + 16);
  if ( v11 )
  {
    v12 = v11 - 8;
    `vector destructor iterator'(
      v11,
      4024LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))DISPLAY_SOURCE::~DISPLAY_SOURCE);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
    *((_QWORD *)this + 16) = 0LL;
  }
  v13 = (_KEVENT *)*((_QWORD *)this + 84);
  if ( v13 )
  {
    KeSetEvent(v13, 0, 0);
    ObfDereferenceObject(*((PVOID *)this + 84));
    *((_QWORD *)this + 84) = 0LL;
  }
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 91);
  DXGFASTMUTEX::~DXGFASTMUTEX((ADAPTER_DISPLAY *)((char *)this + 680));
  DXGFASTMUTEX::~DXGFASTMUTEX((ADAPTER_DISPLAY *)((char *)this + 624));
  DXGFASTMUTEX::~DXGFASTMUTEX((ADAPTER_DISPLAY *)((char *)this + 552));
  DXGFASTMUTEX::~DXGFASTMUTEX((ADAPTER_DISPLAY *)((char *)this + 480));
  DXGFASTMUTEX::~DXGFASTMUTEX((ADAPTER_DISPLAY *)((char *)this + 376));
  DXGFASTMUTEX::~DXGFASTMUTEX((ADAPTER_DISPLAY *)((char *)this + 296));
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)this + 31, 0LL);
  DXGFASTMUTEX::~DXGFASTMUTEX((ADAPTER_DISPLAY *)((char *)this + 200));
  DXGFASTMUTEX::~DXGFASTMUTEX((ADAPTER_DISPLAY *)((char *)this + 152));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 10);
  DXGFASTMUTEX::~DXGFASTMUTEX((ADAPTER_DISPLAY *)((char *)this + 32));
  *((_QWORD *)this + 2) = 0LL;
}
