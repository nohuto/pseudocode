/*
 * XREFs of ?Destroy@DXGSYNCOBJECTCA@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 * Callees:
 *     ??_GDXGADAPTERSYNCOBJECTCA@@QEAAPEAXI@Z
 *     ?Stop@DXGADAPTERSYNCOBJECT@@QEAAXXZ
 */

void __fastcall DXGSYNCOBJECTCA::Destroy(DXGSYNCOBJECTCA *this, __int64 a2, __int64 a3)
{
  _QWORD **v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  DXGADAPTERSYNCOBJECTCA *v7; // rsi
  void *v8; // rcx

  v4 = (_QWORD **)((char *)this + 440);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == v4 )
    {
      break;
    }
    if ( (_QWORD **)v5[1] != v4 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v6;
    v7 = (DXGADAPTERSYNCOBJECTCA *)(v5 - 19);
    v6[1] = v4;
    DXGADAPTERSYNCOBJECT::Stop((DXGADAPTERSYNCOBJECT *)(v5 - 19), a2, a3);
    if ( v7 )
    {
      DXGADAPTERSYNCOBJECTCA::`scalar deleting destructor'(v7);
    }
  }
  v8 = (void *)*((_QWORD *)this + 57);
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    *((_QWORD *)this + 57) = 0LL;
  }
}
