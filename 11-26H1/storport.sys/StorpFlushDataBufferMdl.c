/*
 * XREFs of StorpFlushDataBufferMdl
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     <none>
 */

__int64 __fastcall StorpFlushDataBufferMdl(__int64 a1, _MDL *a2)
{
  __int64 v2; // rax
  _MDL *Next; // r8
  _MDL *v4; // rcx

  if ( !a2 )
  {
    return 3238002694LL;
  }
  v2 = 2LL;
  if ( BYTE2(a2->Next) != 40 )
  {
    v2 = 1LL;
  }
  Next = a2[v2].Next;
  if ( !Next )
  {
    return 3238002694LL;
  }
  if ( LODWORD(Next->Next) != 523124044 )
  {
    return 3238002694LL;
  }
  v4 = Next[3].Next;
  if ( !v4 )
  {
    v4 = *(_MDL **)&Next[2].Size;
    if ( !v4 )
    {
      return 3238002694LL;
    }
  }
  if ( (*(_DWORD *)(&a2->MdlFlags + 1) & 0x40) != 0 )
  {
    KeFlushIoBuffers(v4, 0, 1u);
  }
  return 0LL;
}
