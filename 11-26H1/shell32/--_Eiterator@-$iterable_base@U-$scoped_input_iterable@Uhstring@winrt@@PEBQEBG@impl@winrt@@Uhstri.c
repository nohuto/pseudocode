/*
 * XREFs of ??_Eiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@UEAAPEAXI@Z @ 0x18010D9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@UEAA@XZ @ 0x18010DA40 (--1iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstrin.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator::`vector deleting destructor'(
        void *a1,
        char a2)
{
  winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator::~iterator();
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
