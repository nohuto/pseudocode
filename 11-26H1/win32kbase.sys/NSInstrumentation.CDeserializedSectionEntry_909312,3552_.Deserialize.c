/*
 * XREFs of ?Deserialize@?$CDeserializedSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@AEAVDeserializer@2@@Z
 * Callers:
 *     ?Deserialize@?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@PEAV12@AEAVDeserializer@2@@Z
 * Callees:
 *     ??$Deserialize@I@Deserializer@NSInstrumentation@@QEAA_NAEAI@Z
 *     ?Create@?$CSectionBitmapAllocator@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Create@?$CSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?DeserializeBytes@Deserializer@NSInstrumentation@@QEAA_NPEAX_K@Z
 *     ?Destroy@?$CDeserializedSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Destroy@?$CDeserializedSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Destroy@?$CSectionBitmapAllocator@$0BAAA@$0EA@@NSInstrumentation@@SAXPEAV12@@Z
 */

_QWORD *__fastcall NSInstrumentation::CDeserializedSectionEntry<909312,3552>::Deserialize(
        NSInstrumentation::Deserializer *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  void *v4; // rcx
  void *v5; // rcx
  PVOID Pool2; // rax
  PVOID **v7; // r14
  PVOID *v8; // rax
  __int64 v9; // r8
  PVOID *v10; // rsi
  __int64 v11; // r9

  v2 = NSInstrumentation::CSectionEntry<909312,3552>::Create();
  v3 = v2;
  if ( v2 )
  {
    v4 = (void *)v2[3];
    if ( v4 )
    {
      MmUnmapViewInSessionSpace(v4);
      v3[3] = 0LL;
    }
    v5 = (void *)v3[2];
    if ( v5 )
    {
      ObfDereferenceObject(v5);
      v3[2] = 0LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xDE000uLL, 'osiU');
    v3[3] = Pool2;
    if ( Pool2 && NSInstrumentation::Deserializer::DeserializeBytes(this, Pool2, 0xDE000uLL) )
    {
      v7 = (PVOID **)(v3 + 4);
      NSInstrumentation::CSectionBitmapAllocator<4096,64>::Destroy((PVOID *)v3[4]);
      v8 = NSInstrumentation::CSectionBitmapAllocator<909312,3552>::Create(v3[3]);
      v10 = v8;
      if ( v8 )
      {
        if ( NSInstrumentation::Deserializer::Deserialize<unsigned int>(
               (__int64)this,
               (_DWORD *)v8 + 8,
               v9,
               (unsigned __int64)v8[2] ^ (unsigned __int64)v8[3])
          && NSInstrumentation::Deserializer::Deserialize<unsigned int>((__int64)this, (_DWORD *)v10 + 9)
          && NSInstrumentation::Deserializer::DeserializeBytes(this, *(void **)(v11 + 8), 0x1CuLL) )
        {
          *v7 = v10;
          return v3;
        }
        NSInstrumentation::CDeserializedSectionBitmapAllocator<32768,128>::Destroy(v10);
      }
      *v7 = 0LL;
    }
    NSInstrumentation::CDeserializedSectionEntry<32768,128>::Destroy(v3);
  }
  return 0LL;
}
